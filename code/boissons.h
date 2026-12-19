//Module Boissons - Responsable : Matt Van Haver
#ifndef BOISSONS_H
#define BOISSONS_H

/* Nombre maximum de types de boisson */
#define MAX_TYPE_BOISSON    5

/* Initialise le stock avec une nouvelle boisson, son prix et une quantitée 
   retourne -1 si la boisson n'existe pas
*/
int init_stock(char* nom, int prix, int quantitee);

/* Retourne le nombre restant en stock pour la boisson indiquée,
    ou -1 si la boisson n'existe pas
 */
int quantitee(char* nom);

/* Retourne le prix (en centimes) de la boisson,
    ou -1 si la boisson n'existe pas
 */
int prix(char* nom);

#endif //BOISSONS_H
