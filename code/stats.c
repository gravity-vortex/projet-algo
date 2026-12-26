//Module Statistiques - Responsable : Alexis TAN
#include <stdio.h>
#include "stats.h"

void initialiser_ventes(int ventes[NB_JOURS][MAX_TYPE_BOISSON])
{
    for (int jour = 0; jour < NB_JOURS; jour++)
    {
        for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
        {
            ventes[jour][boisson] = 0;
        }
    }
}

void ajouter_vente(int ventes[NB_JOURS][MAX_TYPE_BOISSON], int jour, int boisson)
{
    if (jour < 0 || jour >= NB_JOURS || boisson < 0 || boisson >= MAX_TYPE_BOISSON)
    {
        return;
    }

    ventes[jour][boisson] = ventes[jour][boisson] + 1;
}

int calculer_recettes(int ventes[NB_JOURS][MAX_TYPE_BOISSON], Boisson catalogue[MAX_TYPE_BOISSON], int jour)
{
    int total = 0;
    if (jour < 0 || jour >= NB_JOURS)
    {
        return -1;
    }
    for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
    {
        total = total + ventes[jour][boisson] * catalogue[boisson].prix;
    }
    return total;
}


void afficher_bilan_jour(int ventes[NB_JOURS][MAX_TYPE_BOISSON], Boisson catalogue[MAX_TYPE_BOISSON], int jour)
{
    int nb_vendus;
    int recette;
    int total;

    if (jour < 0 || jour >= NB_JOURS)
    {
        printf("Jour invalide.\n");
        return;
    }

    printf("Bilan du jour %d\n", jour + 1);

    for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
    {
        nb_vendus = ventes[jour][boisson];
        recette = nb_vendus * catalogue[boisson].prix;
        printf("%-12s : %d vendu(s), %d,%02d euros\n", catalogue[boisson].nom, nb_vendus, recette / 100, recette % 100);
    }

    total = calculer_recettes(ventes, catalogue, jour);
    printf("Recette du jour : %d,%02d euros\n", total / 100, total % 100);
}

void afficher_bilan_semaine(int ventes[NB_JOURS][MAX_TYPE_BOISSON], Boisson catalogue[MAX_TYPE_BOISSON])
{
    int nb_vendus;
    int recette;
    int total = 0;

    printf("Bilan de la semaine\n");

    for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
    {
        nb_vendus = 0;
        for (int jour = 0; jour < NB_JOURS; jour++)
        {
            nb_vendus = nb_vendus + ventes[jour][boisson];
        }

        recette = nb_vendus * catalogue[boisson].prix;
        total = total + recette;
        printf("%-12s : %d vendu(s), %d,%02d euros\n", catalogue[boisson].nom, nb_vendus, recette / 100, recette % 100);
    }

    printf("Recette de la semaine : %d,%02d euros\n", total / 100, total % 100);
}