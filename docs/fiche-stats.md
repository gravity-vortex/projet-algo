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

Exemple : le jour 1, on vend 3 cappuccinos et 1 potage. La ligne 0 du tableau devient :

| | cappuccino | expresso | chocolat | thé citron | potage |
|---|---|---|---|---|---|
| ventes[0] | 3 | 0 | 0 | 0 | 1 |

Donc `ventes[0][0]` vaut 3 et `ventes[0][4]` vaut 1. Recette du jour : 3 × 80 + 1 × 180 = 420 centimes, soit 4,20 euros.

## Les fonctions

| Fonction | Reçoit | Retour | Ce qu'elle fait |
|---|---|---|---|
| initialiser_ventes | ventes | void | Met toutes les cases du tableau à 0 |
| ajouter_vente | ventes, jour, boisson | void | Ajoute 1 dans la case du jour et de la boisson. Ne fait rien si le jour ou la boisson n'existe pas |
| calculer_recettes | ventes, catalogue, jour | int | Renvoie la recette d'un jour en centimes, ou -1 si le jour n'existe pas |
| afficher_bilan_jour | ventes, catalogue, jour | void | Affiche pour chaque boisson le nombre vendu et la recette, puis la recette du jour |
| afficher_bilan_semaine | ventes, catalogue | void | Affiche un tableau : une ligne par jour avec sa recette, puis une ligne Total avec la recette de la semaine |

- `ventes` : le tableau 2D des ventes
- `catalogue` : le tableau des boissons (nom et prix)
- `jour` : le numéro du jour, de 0 à 6
- `boisson` : le numéro de la colonne, de 0 à 4

## Liens avec les autres modules

- **Boissons** : fournit la structure `Boisson`, avec le nom et le prix de chaque boisson.
- **Interface** : `vente` appelle `ajouter_vente` quand la boisson est servie, et `cloturer_journee` appelle les bilans. En retour, stats utilise `afficher_montant_en_euros` pour écrire les montants.
- **main** : déclare le tableau `ventes` et la variable `jour`.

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
| 3 cappuccinos et 1 potage, puis bilan du jour | 4,20 EUR, et 0 pour les autres boissons | ok |
| Bilan de la semaine avec des ventes les jours 1, 3 et 7 | Tableau aligné, total égal à la somme des 7 recettes (7,20 EUR) | ok |
| Compilation avec gcc -Wall -Wextra | Pas de warning | ok |

## Limites

- Les ventes sont seulement en mémoire : si on arrête la machine, elles sont perdues. Les sauvegarder dans un fichier serait une évolution possible.
- Le bilan de la semaine ne s'affiche qu'à la clôture du 7e jour.
- La recette est calculée avec le prix actuel : si les prix pouvaient changer en cours de semaine, le calcul serait faux.

## Utilisation de l'IA

J'ai utilisé Claude (Anthropic) pour rédiger cette fiche et préparer les tests. Claude a aussi écrit `initialiser_ventes`, `ajouter_vente` et l'affichage en tableau de `afficher_bilan_semaine`.
