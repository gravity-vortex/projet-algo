# Fiche module Statistiques

Responsable : Alexis TAN
Fichiers : stats.h et stats.c

## A quoi sert le module

Le module stats garde la trace des boissons vendues pendant la semaine et calcule l'argent gagné. A la clôture de la journée (menu propriétaire, choix 9 puis 2), il affiche le bilan du jour. A la clôture du 7e jour, il affiche aussi le bilan de la semaine.

## Comment les ventes sont stockées

Les ventes sont dans un tableau à 2 dimensions : `int ventes[NB_JOURS][MAX_TYPE_BOISSON]`, donc 7 lignes et 5 colonnes.

- une ligne = un jour (0 à 6)
- une colonne = une boisson
- une case = le nombre de fois où cette boisson a été vendue ce jour-là

| Colonne | 0 | 1 | 2 | 3 | 4 |
|---|---|---|---|---|---|
| Boisson | cappuccino | expresso | chocolat | thé citron | potage |

Les colonnes sont dans le même ordre que le tableau des boissons (module boissons), ce qui permet de retrouver le nom et le prix de chaque colonne.

## Les fonctions

| Fonction | Retour | Ce qu'elle fait |
|---|---|---|
| initialiser_ventes | void | Met toutes les cases du tableau à 0 |
| ajouter_vente | void | Ajoute 1 dans la case du jour et de la boisson. Ne fait rien si le jour ou la boisson n'existe pas |
| calculer_recettes | int | Renvoie la recette d'un jour en centimes, ou -1 si le jour n'existe pas |
| afficher_bilan_jour | void | Affiche pour chaque boisson le nombre vendu et la recette, puis la recette du jour |
| afficher_bilan_semaine | void | Additionne les 7 jours pour chaque boisson, puis affiche la recette de la semaine |

## Comment se passe une clôture

La fonction `cloturer_journee` (module interface) utilise le module stats :

1. Elle affiche le bilan du jour.
2. Elle passe au jour suivant.
3. Si c'était le 7e jour, elle affiche le bilan de la semaine, remet les ventes à 0 et revient au premier jour.

## Tests

| Test | Résultat attendu | Résultat |
|---|---|---|
| Recette juste après initialiser_ventes | 0 | ok |
| 2 cappuccinos et 1 chocolat vendus le même jour | 280 centimes (2,80 euros) | ok |
| ajouter_vente avec un jour ou une boisson qui n'existe pas | la recette ne change pas | ok |
| calculer_recettes pour le jour 7 (les jours vont de 0 à 6) | -1 | ok |
| afficher_bilan_jour pour le jour 7 | "Jour invalide." | ok |
| Compilation avec gcc -Wall -Wextra | Pas de warning | ok |

## Limites

- Les ventes sont seulement en mémoire : si on arrête la machine, elles sont perdues. Les sauvegarder dans un fichier serait une évolution possible.
- Le bilan de la semaine ne s'affiche qu'à la clôture du 7e jour.
- La recette est calculée avec le prix actuel : si les prix pouvaient changer en cours de semaine, le calcul serait faux.

## Utilisation de l'IA

J'ai utilisé Claude (Anthropic) pour rédiger cette fiche à partir de mon code et préparer les tests.
