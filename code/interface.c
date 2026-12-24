//Module Interface - Responsable : Aaron EUSTACHE
#include <stdio.h>
#include "interface.h"

void afficher_menu() {
    printf("=== Menu des boissons ===\n");
    printf("1. cappuccino 0,80 €\n");
    printf("2. expresso 0,70 €\n");
    printf("3. chocolat 1,20 €\n");
    printf("4. thé citron 1,10 €\n");
    printf("5. potage 1,80 €\n");
    printf("Paramètres machine (code propriétaire requis) :\n");
    printf("6. état de la caisse\n");
    printf("7. menu propriétaire\n");
    printf("Que souhaitez-vous faire ?\n");
}

void afficher_menu_proprietaire() {
    printf("=== Menu propriétaire ===\n");
    printf("1. approvisionner\n");
    printf("2. clôturer la journée\n");
    printf("3.  arrêter la machine\n");
    printf("4. Retour au menu principal\n");
    printf("Que souhaitez-vous faire ?\n");
}

void afficher_menu_approvisionnement() {
    printf("=== Menu approvisionnement ===\n");
    printf("1. Approvisionner le cappuccino\n");
    printf("2. Approvisionner l'expresso\n");
    printf("3. Approvisionner le chocolat\n");
    printf("4. Approvisionner le thé citron\n");
    printf("5. Approvisionner le potage\n");
    printf("6. Retour au menu propriétaire\n");
    printf("Que souhaitez-vous faire ?\n");
}

void afficher_montant_en_euros(int centimes) {
    printf("%d,%02d EUR", centimes / 100, centimes % 100);
}


int saisir_entier(int min, int max) {
    int nombre;
    int resultat;

    resultat = scanf("%d", &nombre);

    while (resultat != 1 || nombre < min || nombre > max) {
        scanf("%*s");
        printf("Erreur, entrez un nombre entre %d et %d : ", min, max);
        resultat = scanf("%d", &nombre);
    }

    return nombre;
}


// ---------------------------------------------------------------
// Ajouts pour relier les modules (caisse, boissons, stats)
// ---------------------------------------------------------------

// Au demarrage : fond de caisse et stock des boissons
void initialiser_machine(int caisse[], Boisson stock[]) {
    int i;
    int quantite;

    printf("=== Fond de caisse ===\n");
    for (i = 0; i < NB_PIECES; i++) {
        printf("Nombre de pieces de %d centimes : ", valeur_piece(i));
        caisse[i] = saisir_entier(0, 1000);
    }

    printf("=== Stock des boissons ===\n");
    printf("Nombre de cappuccino : ");
    quantite = saisir_entier(0, 1000);
    boisson_init_stock(stock, "cappuccino", 80, quantite);

    printf("Nombre d'expresso : ");
    quantite = saisir_entier(0, 1000);
    boisson_init_stock(stock, "expresso", 70, quantite);

    printf("Nombre de chocolat : ");
    quantite = saisir_entier(0, 1000);
    boisson_init_stock(stock, "chocolat", 120, quantite);

    printf("Nombre de the citron : ");
    quantite = saisir_entier(0, 1000);
    boisson_init_stock(stock, "the citron", 110, quantite);

    printf("Nombre de potage : ");
    quantite = saisir_entier(0, 1000);
    boisson_init_stock(stock, "potage", 180, quantite);
}

// Deroule une vente complete pour la boisson "numero" (1 a 5)
void vente(int numero, int caisse[], Boisson stock[], int ventes[NB_JOURS][NB_BOISSONS], int jour) {
    int indice = numero - 1;
    int prix;
    int piece;
    int case_piece;
    int total = 0;
    int paiement[NB_PIECES] = {0};
    int rendu[NB_PIECES] = {0};

    // 1. La boisson est-elle en stock ?
    if (boisson_quantitee(stock, stock[indice].nom) <= 0) {
        printf("Desole, %s est epuise.\n", stock[indice].nom);
        return;
    }

    // 2. Prix de la boisson
    prix = boisson_prix(stock, stock[indice].nom);
    printf("%s : %d,%02d euros\n", stock[indice].nom, prix / 100, prix % 100);

    // 3. Paiement piece par piece
    while (total < prix) {
        printf("Inserez une piece (200, 100, 50, 20, 10 ou 5 centimes) : ");
        piece = saisir_entier(1, 200);
        case_piece = indice_piece(piece);
        if (case_piece == -1) {
            printf("Piece refusee.\n");
        }
        else {
            paiement[case_piece] = paiement[case_piece] + 1;
            total = total_pieces(paiement, NB_PIECES);
            printf("Deja paye : %d,%02d euros\n", total / 100, total % 100);
        }
    }

    // 4. Encaissement et rendu de la monnaie
    if (encaisser(caisse, paiement, prix, rendu, NB_PIECES) == 1) {
        if (total_pieces(rendu, NB_PIECES) > 0) {
            printf("Votre monnaie :\n");
            afficher_pieces(rendu, NB_PIECES);
        }
        boisson_vente(stock, stock[indice].nom);
        ajouter_vente(ventes, jour, indice);
        printf("Voici votre %s. Bonne degustation !\n", stock[indice].nom);
    }
    else {
        printf("Impossible de rendre la monnaie. Remboursement :\n");
        afficher_pieces(paiement, NB_PIECES);
    }
}

// Ajoute des boissons au stock de la boisson "numero" (1 a 5)
void approvisionner(int numero, Boisson stock[]) {
    int indice = numero - 1;
    int quantite;

    printf("Quantite de %s a ajouter : ", stock[indice].nom);
    quantite = saisir_entier(1, 1000);
    boisson_init_stock(stock, stock[indice].nom, boisson_prix(stock, stock[indice].nom), quantite);
    printf("Stock de %s : %d\n", stock[indice].nom, boisson_quantitee(stock, stock[indice].nom));
}

// Cloture la journee : bilan du jour, puis passage au jour suivant
// Retourne le numero du nouveau jour
int cloturer_journee(int ventes[NB_JOURS][NB_BOISSONS], Boisson stock[], int jour) {
    int i;
    int recette;
    int total_semaine = 0;

    printf("=== Bilan du jour %d ===\n", jour + 1);
    for (i = 0; i < NB_BOISSONS; i++) {
        printf("%s : %d vendu(s)\n", stock[i].nom, ventes[jour][i]);
    }
    recette = calculer_recettes(ventes, stock, jour);
    printf("Recette du jour : %d,%02d euros\n", recette / 100, recette % 100);

    jour = jour + 1;

    // Fin de la semaine : bilan de la semaine et remise a zero
    if (jour == NB_JOURS) {
        for (i = 0; i < NB_JOURS; i++) {
            total_semaine = total_semaine + calculer_recettes(ventes, stock, i);
        }
        printf("=== Bilan de la semaine ===\n");
        printf("Recette de la semaine : %d,%02d euros\n", total_semaine / 100, total_semaine % 100);
        initialiser_ventes(ventes);
        jour = 0;
    }

    return jour;
}
