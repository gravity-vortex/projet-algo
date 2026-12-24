//Module Statistiques - Responsable : Alexis TAN
#include <stdio.h>
#include "stats.h"

void initialiser_ventes(int ventes[NB_JOURS][NB_BOISSONS])
{
    for (int jour = 0; jour < NB_JOURS; jour++)
    {
        for (int boisson = 0; boisson < NB_BOISSONS; boisson++)
        {
            ventes[jour][boisson] = 0;
        }
    }
}

void ajouter_vente(int ventes[NB_JOURS][NB_BOISSONS], int jour, int boisson)
{
    if (jour < 0 || jour >= NB_JOURS || boisson < 0 || boisson >= NB_BOISSONS)
    {
        return;
    }

    ventes[jour][boisson] = ventes[jour][boisson] + 1;
}

int calculer_recettes(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS], int jour)
{
    int total = 0;
    for (int boisson = 0; boisson < NB_BOISSONS; boisson++)
    {
        total = total + ventes[jour][boisson] * catalogue[boisson].prix;
    }
    return total;
}

void afficher_bilan_jour(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS], int jour)
{
    int recette = calculer_recettes(ventes, catalogue, jour);

    printf("=== Bilan du jour %d ===\n", jour + 1);
    for (int boisson = 0; boisson < NB_BOISSONS; boisson++)
    {
        printf("%s : %d vendu(s)\n", catalogue[boisson].nom, ventes[jour][boisson]);
    }
    printf("Recette du jour : %d,%02d euros\n", recette / 100, recette % 100);
}

void afficher_bilan_semaine(int ventes[NB_JOURS][NB_BOISSONS], Boisson catalogue[NB_BOISSONS])
{
    int total_boisson;
    int recette;
    int total_semaine = 0;

    printf("=== Bilan de la semaine ===\n");
    for (int boisson = 0; boisson < NB_BOISSONS; boisson++)
    {
        total_boisson = 0;
        for (int jour = 0; jour < NB_JOURS; jour++)
        {
            total_boisson = total_boisson + ventes[jour][boisson];
        }
        printf("%s : %d vendu(s)\n", catalogue[boisson].nom, total_boisson);
    }
    for (int jour = 0; jour < NB_JOURS; jour++)
    {
        recette = calculer_recettes(ventes, catalogue, jour);
        printf("Jour %d : %d,%02d euros\n", jour + 1, recette / 100, recette % 100);
        total_semaine = total_semaine + recette;
    }
    printf("Recette de la semaine : %d,%02d euros\n", total_semaine / 100, total_semaine % 100);
}
