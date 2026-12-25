# Fiche module Caisse

Responsable : Théo SCARRONE
Fichiers : caisse.h et caisse.c

## A quoi sert le module

Le module caisse s'occupe de l'argent de la machine. Au démarrage on rentre le fond de caisse, ensuite pendant une vente il encaisse les pièces du client et rend la monnaie. S'il n'y a pas les bonnes pièces pour rendre la monnaie, le client est remboursé et il n'a pas sa boisson. Il permet aussi au propriétaire de voir l'état de la caisse (choix 8) et de rajouter des pièces (choix 9).

On travaille en centimes avec des int (par exemple 120 pour 1,20 euro) pour éviter les problèmes avec les float.

## Comment la caisse est stockée

La caisse est une structure Caisse, écrite comme la structure Boisson du module boissons. Elle contient un tableau de 6 cases (NB_PIECES = 6) :

```c
typedef struct
{
    int pieces[NB_PIECES];
} Caisse;
```

Chaque case du tableau pieces compte le nombre de pièces d'une valeur :

| Case | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| Pièce | 2 € | 1 € | 0,50 € | 0,20 € | 0,10 € | 0,05 € |
| Valeur (centimes) | 200 | 100 | 50 | 20 | 10 | 5 |

Dans le main on la déclare avec : Caisse caisse = {{0}}; puis on donne caisse.pieces aux fonctions (par exemple afficher_etat_caisse(caisse.pieces, NB_PIECES)).

Le paiement du client et la monnaie à rendre sont aussi des tableaux de 6 cases rangés pareil.

## Les fonctions

| Fonction | Retour | Ce qu'elle fait |
|---|---|---|
| valeur_piece | int | Donne la valeur d'une case (ex : case 2 -> 50). Renvoie -1 si la case n'existe pas |
| indice_piece | int | L'inverse : donne la case d'une pièce. Renvoie -1 si la pièce n'existe pas, ça permet de refuser les fausses pièces |
| saisir_fond_de_caisse | void | Demande au propriétaire combien il met de pièces de chaque sorte |
| ajouter_pieces | int | Rajoute des pièces dans la caisse. Renvoie 1 si ça marche, 0 sinon |
| total_pieces | int | Calcule l'argent total d'un tableau de pièces |
| calculer_rendu | int | Cherche quelles pièces rendre. Renvoie 1 si c'est possible, 0 sinon |
| encaisser | int | Fait la vente. Renvoie 1 si la vente est faite, 0 s'il faut rembourser |
| afficher_pieces | void | Affiche la monnaie rendue ou le remboursement |
| afficher_etat_caisse | void | Affiche les pièces de la caisse et le total |

## Comment se passe une vente

1. On met les pièces du client dans la caisse.
2. On calcule ce qu'il faut rendre (ce qu'il a payé moins le prix).
3. On cherche les pièces à rendre en commençant par les plus grosses.
4. Si on peut rendre : on enlève ces pièces de la caisse et on sert la boisson.
5. Si on ne peut pas : on enlève les pièces du client et la caisse revient comme avant, on le rembourse.

Comme les pièces du client sont mises dans la caisse avant, on peut s'en servir pour lui rendre la monnaie (on en a parlé avec Alexis dans l'issue #4).

## Tests

| Test | Résultat attendu | Résultat |
|---|---|---|
| Chocolat à 1,20 payé avec 1 euro + 0,50 | La machine rend 0,20 + 0,10 | ok |
| Chocolat payé avec 2 euros, caisse avec seulement des pièces de 2 euros | Vente annulée, caisse inchangée | ok |
| Ajouter 3 pièces de 1 euro | Renvoie 1 | ok |
| Ajouter des pièces de 0,30 (qui n'existent pas) | Renvoie 0 | ok |
| Compilation avec gcc -Wall -Wextra | Pas de warning | ok |

## Limites

- Comme on rend les plus grosses pièces en premier, dans certains cas la machine peut dire que c'est impossible alors qu'il y avait une solution (par exemple rendre 0,60 avec une pièce de 0,50 et trois de 0,20). C'est une amélioration à faire après la v1.0.
- Si on tape des lettres à la place d'un nombre, c'est le module interface qui doit le gérer.

## Utilisation de l'IA

J'ai utilisé Claude pour comprendre Git/GitHub et faire la structure de cette fiche. Elle m'a aussi aidé à comprendre certains points de la consigne que je n'arrivais pas à comprendre.
