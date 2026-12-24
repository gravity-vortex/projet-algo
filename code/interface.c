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
    printf("%d\n", centimes/100);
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
