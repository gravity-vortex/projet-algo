//Module Boissons - Responsable : Matt Van Haver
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