//Module Caisse - Responsable : Théo Scarrone

#ifndef CAISSE_H
#define CAISSE_H

#define NB_PIECES 6

int valeur_piece(int indice);

int indice_piece(int valeur);

void initialiser_caisse(int caisse[], int taille);

void saisir_fond_de_caisse(int caisse[], int taille);

int ajouter_pieces(int caisse[], int valeur, int quantite);

int total_pieces(int pieces[], int taille);

int calculer_rendu(int caisse[], int montant, int rendu[], int taille);

int encaisser(int caisse[], int paiement[], int prix, int rendu[], int taille);

void afficher_pieces(int pieces[], int taille);

void afficher_etat_caisse(int caisse[], int taille);

#endif
