# Changelog

Toutes les versions du distributeur de boissons (Projet C, ISEN 1).
Chaque version correspond a un tag et a une Release GitHub.
La version la plus recente est en haut.

## v0.1 - en preparation (Jalon 2, 27/12/2026)

### Ajoute
- Module caisse : fond de caisse, encaissement, rendu de monnaie, remboursement, etat de la caisse
- Module boissons : stock, prix, vente d'une boisson
- Module stats : tableau des ventes (jours x boissons), ajout d'une vente, calcul des recettes
- Module interface : menu principal, menu proprietaire, menu d'approvisionnement, affichage des montants en euros
- Makefile (cibles all et clean)
- Fiche du module caisse (docs/fiche-caisse.md)

### Reste a faire avant de poser le tag v0.1
- Fonction saisir_entier (interface)
- Une vente complete dans main.c
- Compilation sans avertissement avec gcc -Wall -Wextra
