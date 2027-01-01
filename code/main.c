#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif
#include "interface.h"
#include "boissons.h"
#include "caisse.h"
#include "stats.h"

int main() {
    int choix;
    int code_proprietaire;
    int code_saisi;
    int choix_proprietaire;
    int choix_approvisionnement;
    Caisse caisse = {{0}};
    Boisson stock[MAX_TYPE_BOISSON] = {0};
    int ventes[NB_JOURS][NB_BOISSONS] = {0};
    int jour = 0;

#ifdef _WIN32
    SetConsoleOutputCP(65001); // console Windows en UTF-8 (accents et symbole euro)
#endif

    printf("Entrez le code du proprietaire : ");
    code_proprietaire = saisir_entier(1, 9999);
    initialiser_machine(caisse.pieces, stock);
    while (1) {
        afficher_menu();
        choix = saisir_entier(1, 9);

        switch (choix) {
            case 1:
                vente(1, caisse.pieces, stock, ventes, jour);
                break;
            case 2:
                vente(2, caisse.pieces, stock, ventes, jour);
                break;
            case 3:
                vente(3, caisse.pieces, stock, ventes, jour);
                break;
            case 4:
                vente(4, caisse.pieces, stock, ventes, jour);
                break;
            case 5:
                vente(5, caisse.pieces, stock, ventes, jour);
                break;
            case 8:
                printf("veuillez entrer le code du proprietaire : ");
                code_saisi = saisir_entier(1, 9999);
                if (code_saisi == code_proprietaire) {
                    afficher_etat_caisse(caisse.pieces, NB_PIECES);
                } 
                else {
                    printf("Code incorrect. Accès refusé.\n");
                }
                break;
            case 9:
                printf("veuillez entrer le code du proprietaire : ");
                code_saisi = saisir_entier(1, 9999);
                if (code_saisi == code_proprietaire) {
                    afficher_menu_proprietaire();
                    choix_proprietaire = saisir_entier(1, 5);
                    switch (choix_proprietaire) {
                        case 1:
                            afficher_menu_approvisionnement();
                            choix_approvisionnement = saisir_entier(1, 6);
                            switch (choix_approvisionnement) {
                                case 1:
                                    approvisionner(1, stock);
                                    break;
                                case 2:
                                    approvisionner(2, stock);
                                    break;
                                case 3:
                                    approvisionner(3, stock);
                                    break;
                                case 4:
                                    approvisionner(4, stock);
                                    break;
                                case 5:
                                    approvisionner(5, stock);
                                    break;
                                case 6:
                                    break; 
                                default:
                                    printf("Choix invalide. Veuillez réessayer.\n");
                            }
                            break;
                        case 2:
                            afficher_stock(stock);
                            break;
                        case 3:
                            jour = cloturer_journee(ventes, stock, jour);
                            break;
                        case 4:
                            printf("Arrêt de la machine...\n");
                            return 0; 
                        case 5:
                            break; 
                        default:
                            printf("Choix invalide. Veuillez réessayer.\n");
                    }   
                }
                else {
                    printf("Code incorrect. Accès refusé.\n");
                }
                break;
            default:
                printf("Choix invalide. Veuillez réessayer.\n");
        }
    }

    return 0;
}
