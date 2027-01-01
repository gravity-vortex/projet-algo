//Module Interface - Responsable : Aaron EUSTACHE
#ifndef INTERFACE_H
#define INTERFACE_H

#include "boissons.h"
#include "caisse.h"
#include "stats.h"

void afficher_menu();
void afficher_menu_proprietaire();
void afficher_menu_approvisionnement();
void afficher_montant_en_euros(int centimes);
int saisir_entier(int min, int max);

// Ajouts pour relier les modules
void initialiser_machine(int caisse[], Boisson stock[]);
void vente(int numero, int caisse[], Boisson stock[], int ventes[NB_JOURS][NB_BOISSONS], int jour);
void approvisionner(int numero, Boisson stock[]);
void afficher_stock(Boisson stock[]);
int cloturer_journee(int ventes[NB_JOURS][NB_BOISSONS], Boisson stock[], int jour);
void animation_preparation(char *nom);

#endif // INTERFACE_H
