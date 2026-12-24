# Changelog

Toutes les versions du distributeur de boissons (Projet C, ISEN 1).
Chaque version correspond a un tag et a une Release GitHub.
La version la plus recente est en haut.

## v0.1 - 24/12/2026 (Jalon 2)

### Ajoute
- Module caisse : fond de caisse, encaissement, rendu de monnaie, remboursement, etat de la caisse
- Module boissons : stock, prix, vente d'une boisson
- Module stats : tableau des ventes (jours x boissons), ajout d'une vente, calcul des recettes
- Module interface : menu principal, menu proprietaire, menu d'approvisionnement, affichage des montants en euros, saisir_entier
- Programme principal : une vente complete (choix de la boisson, paiement, rendu de monnaie), etat de la caisse, approvisionnement, cloture de la journee et de la semaine
- Makefile (cibles all et clean), compilation sans avertissement avec gcc -Wall -Wextra
- Fiche du module caisse (docs/fiche-caisse.md)

### Reste a faire pour la version finale
- Choix 8 et 9 du menu (sujet)
- afficher_bilan_jour et afficher_bilan_semaine (stats)
