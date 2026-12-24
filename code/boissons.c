//Module Boissons - Responsable : Matt Van Haver
#include <stdio.h>
#include <string.h>
#include <limits.h>
#include "boissons.h"

/* Initialise le stock avec une nouvelle boisson, son prix et une quantitée 
   retourne -1 si on n'a pas pu l'ajouter
*/
int boisson_init_stock(Boisson stock[], char* nom, int prix, int quantitee)
{
    if (prix < 0 || quantitee < 0 || strlen(nom) >= MAX_TAILLE_NOM)
    {
        return -1;
    }

    for(int i=0; i<MAX_TYPE_BOISSON; i++)
    {
        if (strcmp(stock[i].nom, nom) == 0)
        {
            stock[i].prix = prix;
            if (stock[i].quantitee > INT_MAX - quantitee)
            {
                return -1; // depassement de capacité
            }
            else
            {
                stock[i].quantitee += quantitee;
                return i;
            }
            return i;
        }
    }
    for(int i=0; i<MAX_TYPE_BOISSON; i++)
    {
        if (strcmp(stock[i].nom,"") == 0)
        {
            strcpy(stock[i].nom, nom);
            stock[i].prix = prix;
            stock[i].quantitee = quantitee;
            return i;
        }
    }

    return -1;
}

/* Retourne le nombre restant en stock pour la boisson indiquée,
    ou -1 si la boisson n'existe pas
 */
int boisson_quantitee(Boisson stock[], char* nom) 
{
    for (int i = 0; i < MAX_TYPE_BOISSON; i++) 
    {
        if (strcmp(stock[i].nom, nom) == 0) 
        {
            return stock[i].quantitee;
        }
    }
    return -1; // Boisson non trouvée
}

/* Retourne le prix (en centimes) de la boisson,
    ou -1 si la boisson n'existe pas
 */
int boisson_prix(Boisson stock[], char* nom)
{
    for (int i = 0; i< MAX_TYPE_BOISSON; i++)
    {
        if (strcmp(stock[i].nom, nom) == 0)
        {
            return stock[i].prix;
        }
    }
    return -1; // Boisson non trouvée
}

/* Vend une boisson et retire 1 au stock de cette boisson,
   retourne la quantité restante
   ou -1 s'il n'y en a plus assez
 */
int boisson_vente(Boisson stock[], char* nom)
{
    for (int i = 0; i < MAX_TYPE_BOISSON; i++)
    {
        if (strcmp(stock[i].nom, nom) == 0)
        {
            if (stock[i].quantitee > 0)
            {
                stock[i].quantitee--;
                return stock[i].quantitee;
            }
            else
            {
                return -1; // Plus de stock
            }
        }
    }
    return -1; // Boisson non trouvée
}


// int boisson_test(void)
// {
//     Boisson stock[MAX_TYPE_BOISSON] = {0};

//     /*vérifie une erreur de paramètre*/
//     if(boisson_init_stock(stock, "chocolat", -150, 3) != -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "chocolat", 150, -3) != -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "aaaaaaaaaaaaaaaaaaaa", 150, 3) != -1){printf("erreur\n");}

//     /*vérifie une initialisation correcte*/
//     if(boisson_init_stock(stock, "capuccino", 80, 3) == -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "expresso", 70, 5) == -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "chocolat", 120, 7) == -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "thé citron", 110, 9) == -1){printf("erreur\n");}
//     if(boisson_init_stock(stock, "potage", 180, 11) == -1){printf("erreur\n");}

//     /*vérifie qu'on ne peut pas ajouter plus de MAX_TYPE_BOISSON*/
//     if(boisson_init_stock(stock, "coca", 200, 1) != -1){printf("erreur\n");}

//     /*vérifie la bonne initialisation*/
//     if(boisson_prix(stock, "chocolat") != 120){printf("erreur\n");}
//     if(boisson_quantitee(stock, "chocolat") != 7){printf("erreur\n");}

//     /*vérifie l'ajout d'une quantitée au stock*/
//     if(boisson_init_stock(stock, "capuccino", 80, 1) == -1){printf("erreur\n");}
//     if(boisson_quantitee(stock, "capuccino") != 4){printf("erreur\n");}

//     /*vérifie qu'on détecte le débordement*/
//     if(boisson_init_stock(stock, "potage", 180, INT_MAX) != -1){printf("erreur\n");}

//     /*vérifie que le stock de chocolat diminue*/
//     if(boisson_vente(stock, "chocolat") != 6){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 5){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 4){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 3){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 2){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 1){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != 0){printf("erreur\n");}
//     if(boisson_vente(stock, "chocolat") != -1){printf("erreur\n");}
//     printf("Tests terminés\n");
//     return 0;
// }