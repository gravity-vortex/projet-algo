#include <stdio.h>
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

    printf("Entrez le code du proprietaire : ");
    code_proprietaire = saisir_entier(1, 9999);
    while (1) {
        afficher_menu();
        choix = saisir_entier(1, 7);

        switch (choix) {
            case 1:
                // à compléter
                break;
            case 2:
                // à compléter
                break;
            case 3:
                // à compléter
                break;
            case 4:
                // à compléter
                break;
            case 5:
                // à compléter
                break;
            case 6:
                printf("veuillez entrer le code du proprietaire : ");
                code_saisi = saisir_entier(1, 9999);
                if (code_saisi == code_proprietaire) {
                    // à compléter
                } 
                else {
                    printf("Code incorrect. Accès refusé.\n");
                }
                break;
            case 7:
                printf("veuillez entrer le code du proprietaire : ");
                code_saisi = saisir_entier(1, 9999);
                if (code_saisi == code_proprietaire) {
                    afficher_menu_proprietaire();
                    choix_proprietaire = saisir_entier(1, 4);
                    switch (choix_proprietaire) {
                        case 1:
                            afficher_menu_approvisionnement();
                            choix_approvisionnement = saisir_entier(1, 6);
                            switch (choix_approvisionnement) {
                                case 1:
                                    // à compléter
                                    break;
                                case 2:
                                    // à compléter
                                    break;
                                case 3:
                                    // à compléter
                                    break;
                                case 4:
                                    // à compléter
                                    break;
                                case 5:
                                    // à compléter
                                    break;
                                case 6:
                                    break; 
                                default:
                                    printf("Choix invalide. Veuillez réessayer.\n");
                            }
                            break;
                        case 2:
                            // à compléter
                            break;
                        case 3:
                            printf("Arrêt de la machine...\n");
                            return 0; 
                        case 4:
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