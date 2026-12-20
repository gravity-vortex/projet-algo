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

int encaisser(int caisse[], int paiement[], int prix, int rendu[], int taille)
{
    int i;
    int a_rendre = total_pieces(paiement, taille) - prix;

    if (a_rendre < 0)
    {
        return 0;
    }

    for (i = 0; i < taille; i++)
    {
        caisse[i] = caisse[i] + paiement[i];
    }

    if (calculer_rendu(caisse, a_rendre, rendu, taille) == 1)
    {
        for (i = 0; i < taille; i++)
        {
            caisse[i] = caisse[i] - rendu[i];
        }
        return 1;
    }
    else
    {
        for (i = 0; i < taille; i++)
        {
            caisse[i] = caisse[i] - paiement[i];
        }
        return 0;
    }
}

void afficher_pieces(int pieces[], int taille)
{
    int i;
    for (i = 0; i < taille; i++)
    {
        if (pieces[i] > 0)
        {
            printf("%d x %d,%02d euros\n", pieces[i], valeur_piece(i) / 100, valeur_piece(i) % 100);
        }
    }
}

void afficher_etat_caisse(int caisse[], int taille)
{
    int i;
    int total = total_pieces(caisse, taille);

    printf("--- Etat de la caisse ---\n");
    for (i = 0; i < taille; i++)
    {
        printf("Pieces de %d,%02d euros : %d\n", valeur_piece(i) / 100, valeur_piece(i) % 100, caisse[i]);
    }
    printf("Total : %d,%02d euros\n", total / 100, total % 100);
}