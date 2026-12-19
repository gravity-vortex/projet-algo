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
