//Module Caisse - Responsable : Theo SCARRONE

#ifndef CAISSE_H
#define CAISSE_H

#define NB_PIECES 6

/* Represente la caisse : nombre de pieces de chaque type
   case 0 : 2 EUR, 1 : 1 EUR, 2 : 0,50 EUR, 3 : 0,20 EUR, 4 : 0,10 EUR, 5 : 0,05 EUR */
typedef struct
{
    int pieces[NB_PIECES];
} Caisse;

int valeur_piece(int indice);

int indice_piece(int valeur);

void saisir_fond_de_caisse(int caisse[], int taille);

int ajouter_pieces(int caisse[], int valeur, int quantite);

int total_pieces(int pieces[], int taille);

int calculer_rendu(int caisse[], int montant, int rendu[], int taille);

int encaisser(int caisse[], int paiement[], int prix, int rendu[], int taille);

void afficher_pieces(int pieces[], int taille);

void afficher_etat_caisse(int caisse[], int taille);

#endif 
