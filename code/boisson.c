//Module Boissons - Responsable : Matt Van Haver
#include "boissons.h"

/* Représente une boisson dans le stock */
typedef struct {
    char nom[20];
    int prix;
    int quantitee;
} Boisson;

/* Stock de boissons */
Boisson stock[MAX_TYPE_BOISSON] = {
    {"cappuccino", 0, 0},
    {"expresso", 0, 0},
    {"chocolat", 0, 0},
    {"thé citron", 0, 0},
    {"potage", 0, 0},
};


