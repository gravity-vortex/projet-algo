//Module Boissons - Responsable : Matt Van Haver
#include <stdio.h>
#include <string.h>
#include "boissons.h"

#define MAX_TAILLE_NOM 20

/* Représente une boisson dans le stock */
typedef struct 
{
    char nom[MAX_TAILLE_NOM];
    int prix;
    int quantitee;
} Boisson;

/* Stock de boissons */
Boisson stock[MAX_TYPE_BOISSON] = {0};

/* Initialise le stock avec une nouvelle boisson, son prix et une quantitée 
   retourne -1 si on n'a pas pu l'ajouter
*/
int init_stock(char* nom, int prix, int quantitee)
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
            stock[i].quantitee = quantitee;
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
int quantitee(char* nom) 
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
int prix(char* nom)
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


// int main(void)
// {
//     if(init_stock("chocolat", -150, 3) != -1){printf("erreur");}
//     if(init_stock("chocolat", 150, -3) != -1){printf("erreur");}
//     if(init_stock("aaaaaaaaaaaaaaaaaaaa", 150, 3) != -1){printf("erreur");}
//     if(init_stock("capuccino", 80, 3) == -1){printf("erreur");}
//     if(init_stock("expresso", 70, 5) == -1){printf("erreur");}
//     if(init_stock("chocolat", 120, 7) == -1){printf("erreur");}
//     if(init_stock("thé citron", 110, 9) == -1){printf("erreur");}
//     if(init_stock("potage", 180, 11) == -1){printf("erreur");}
//     if(init_stock("coca", 200, 1) != -1){printf("erreur");}
//     if(prix("chocolat") != 120){printf("erreur");}
//     if(quantitee("chocolat") != 7){printf("erreur");}

//     return 0;
// }