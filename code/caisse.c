//Module Caisse - Responsable : Theo SCARRONE
#include <stdio.h>
#include "caisse.h"

int valeur_piece(int indice)
{
    switch (indice)
    {
        case 0:
            return 200;
        case 1:
            return 100;
        case 2:
            return 50;
        case 3:
            return 20;
        case 4:
            return 10;
        case 5:
            return 5;
        default:
            return -1;
    }
}

int indice_piece(int valeur)
{
    switch (valeur)
    {
        case 200:
            return 0;
        case 100:
            return 1;
        case 50:
            return 2;
        case 20:
            return 3;
        case 10:
            return 4;
        case 5:
            return 5;
        default:
            return -1;
    }
}

void saisir_fond_de_caisse(int caisse[], int taille)
{
    int i;
    for (i = 0; i < taille; i++)
    {
        do
        {
            printf("Nombre de pieces de %d centimes : ", valeur_piece(i));
            scanf("%d", &caisse[i]);
            if (caisse[i] < 0)
            {
                printf("Le nombre ne peut pas etre negatif.\n");
            }
        } while (caisse[i] < 0);
    }
}

int ajouter_pieces(int caisse[], int valeur, int quantite)
{
    int i = indice_piece(valeur);

    if (i == -1 || quantite <= 0)
    {
        return 0;
    }

    caisse[i] = caisse[i] + quantite;
    return 1;
}

int total_pieces(int pieces[], int taille)
{
    int i;
    int total = 0;
    for (i = 0; i < taille; i++)
    {
        total = total + pieces[i] * valeur_piece(i);
    }
    return total;
}

int calculer_rendu(int caisse[], int montant, int rendu[], int taille)
{
    int i;
    for (i = 0; i < taille; i++)
    {
        rendu[i] = 0;
        while (montant >= valeur_piece(i) && rendu[i] < caisse[i])
        {
            rendu[i] = rendu[i] + 1;
            montant = montant - valeur_piece(i);
        }
    }

    if (montant == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

