//Module Boissons - Responsable : Matt Van Haver
#include <stdio.h>
#include "boissons.h"

int stock_boisson[4];
for (int i = 0; i < 4; i++) 
{
    tab[i] = 10;
}

int NB_BOISSONS(num_boisson) {
    switch(num_boisson)
    {
        case 1:
            printf("il reste %d cappuccino en stock", stock_boisson[num_boisson] );
        break;

        case 2:
            printf("il reste %d expresso en stock", stock_boisson[num_boisson] );
        break;

        case 3:
            printf("il reste %d chocolat en stock", stock_boisson[num_boisson] );
        break;

        case 4:
            printf("il reste %d thé citron en stock", stock_boisson[num_boisson] );
        break;

        case 5:
            printf("il reste %d potage en stock", stock_boisson[num_boisson] );
        break;

        default:
            printf ("nous ne l'avons pas en stock");
    }
}

