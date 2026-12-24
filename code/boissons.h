//Module Boissons - Responsable : Matt Van Haver
#ifndef BOISSONS_H
#define BOISSONS_H

/* Nombre maximum de types de boisson */
#define MAX_TYPE_BOISSON    5

/* Taille maximale du nom d'une boisson */
#define MAX_TAILLE_NOM 20

/* Représente une boisson dans le stock */
typedef struct 
{
    char nom[MAX_TAILLE_NOM];
    int prix;
    int quantitee;
} Boisson;

/* Initialise le stock avec une nouvelle boisson, son prix et une quantitée 
   retourne -1 si on n'a pas pu l'ajouter
*/
int boisson_init_stock(Boisson stock[], char* nom, int prix, int quantitee);

/* Retourne le nombre restant en stock pour la boisson indiquée,
    ou -1 si la boisson n'existe pas
 */
int boisson_quantitee(Boisson stock[], char* nom);

/* Retourne le prix (en centimes) de la boisson,
    ou -1 si la boisson n'existe pas
 */
int boisson_prix(Boisson stock[], char* nom);

/* Vend une boisson et retire 1 au stock de cette boisson,
   retourne la quantité restante
   ou -1 s'il n'y en a plus assez
 */
int boisson_vente(Boisson stock[], char* nom);

#endif //BOISSONS_H
