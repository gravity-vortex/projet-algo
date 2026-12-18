//Module Statistiques - Responsable : Alexis TAN
#ifndef STATS_H
#define STATS_H
#include "boissons.h"

#define NB_JOURS 7
#define NB_BOISSONS 5

void initialiser_ventes(int ventes[NB_JOURS][NB_BOISSONS]);
void ajouter_vente(int ventes[NB_JOURS][NB_BOISSONS],int jour, int boisson);

int calculer_recettes(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS], int jour);
void afficher_bilan_jour(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS], int jour);
void afficher_bilan_semaine(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS]); 
#endif //STATS_H