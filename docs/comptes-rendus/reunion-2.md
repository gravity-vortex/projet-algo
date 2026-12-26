# Réunion 2

- **Date :** 19/12/2026

## Rapport ##

Point d'avancement sur les modules.

- Fonctions : bien avancées sur plusieurs modules (stats quasiment terminé, 4 fonctions boissons fusionnées dans `main` via la PR #35)
- Problème `caisse.c` réglé : lors d'un merge de `main` dans `module-boissons`, Git a confondu `boisson.c` et `caisse.c` (deux fichiers vides identiques), et le code de Matt s'est retrouvé dans `caisse.c`. Code remis dans `boissons.c`, `caisse.c` vidé, PR relue puis fusionnée
- Quelques incohérences relevées entre modules, à corriger :
  - type `Boisson` à déplacer dans `boissons.h` (sinon `stats.h` ne compile pas)
  - pas de variable globale (sujet) : le catalogue sera déclaré dans `main` et passé en paramètre
  - noms à harmoniser (`saisir_entier`), affichage des montants en euros, numéros de menu (8 et 9)
- Disponibilités de chacun vues ensemble, on s'organise en fonction

## Suite ##

- Chacun finit les fonctions de son module
- Ensuite : intégration dans `main.c` pour une vente complète et tag `v0.1` (Jalon 2, 27/12)
- Rappel : `git pull origin main` avant de travailler, pas de commit direct sur `main`