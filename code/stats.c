//Module Statistiques - Responsable : Alexis TAN
#include <stdio.h>
#include "stats.h"
#include "interface.h"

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
        printf("%-12s : %d vendu(s), ", catalogue[boisson].nom, nb_vendus);
        afficher_montant_en_euros(recette);
        printf("\n");
    }

    total = calculer_recettes(ventes, catalogue, jour);
    printf("Recette du jour : ");
    afficher_montant_en_euros(total);
    printf("\n");
}

void afficher_bilan_semaine(int ventes[NB_JOURS][MAX_TYPE_BOISSON], Boisson catalogue[MAX_TYPE_BOISSON])
{
    int nb_vendus;
    int recette;
    int total = 0;

    printf("Bilan de la semaine\n");

    // Titres des colonnes
    printf("%-6s", "Jour");
    for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
    {
        printf("%11s", catalogue[boisson].nom);
    }
    printf("   Recette\n");

    // Une ligne par jour : les ventes de chaque boisson, puis la recette
    for (int jour = 0; jour < NB_JOURS; jour++)
    {
        printf("%-6d", jour + 1);
        for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
        {
            printf("%11d", ventes[jour][boisson]);
        }

        recette = calculer_recettes(ventes, catalogue, jour);
        total = total + recette;
        printf("   ");
        afficher_montant_en_euros(recette);
        printf("\n");
    }

    // Derniere ligne : total vendu de chaque boisson, puis recette de la semaine
    printf("%-6s", "Total");
    for (int boisson = 0; boisson < MAX_TYPE_BOISSON; boisson++)
    {
        nb_vendus = 0;
        for (int jour = 0; jour < NB_JOURS; jour++)
        {
            nb_vendus = nb_vendus + ventes[jour][boisson];
        }
        printf("%11d", nb_vendus);
    }
    printf("   ");
    afficher_montant_en_euros(total);
    printf("\n");
}