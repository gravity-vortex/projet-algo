//Module Boissons - Responsable : Matt Van Haver
#include <stdio.h>
#include <string.h>
#include "boissons.h"

/* Représente une boisson dans le stock */
typedef struct 
{
    char nom[20];
    int prix;
    int quantitee;
} Boisson;

/* Stock de boissons */
Boisson stock[MAX_TYPE_BOISSON] = 
{
    {"cappuccino", 0, 0},
    {"expresso", 0, 0},
    {"chocolat", 0, 0},
    {"thé citron", 0, 0},
    {"potage", 0, 0},
};

/* Initialise le stock avec une nouvelle boisson, son prix et une quantitée */
int init_stock(char* nom, int prix, int quantitee)
{
    for(int i=0; i<MAX_TYPE_BOISSON; i++)
    {
        if (strcmp(stock[i].nom, nom) == 0)
        {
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

/*
int main(void)
{
    init_stock("chocolat", 150, 3);
    printf("prix :%d\nquantitée :%d", prix("chocolat"), quantitee("chocolat"));
    return 0;
}
*/