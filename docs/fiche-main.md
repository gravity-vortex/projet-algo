# Fiche programme principal (main)

Responsable : Aaron EUSTACHE
Fichier : main.c

## A quoi sert le programme principal

Le `main` est le chef d'orchestre du distributeur. Il ne fait presque aucun calcul : il demande ce que veut l'utilisateur, puis il appelle les fonctions des autres modules (interface, caisse, boissons, stats). Le distributeur tourne en boucle et seul le propriétaire peut l'arrêter.

## Les variables

Toutes les variables sont déclarées en haut du `main`, pour éviter les erreurs de déclaration dans les `case`.

| Variable | Rôle |
|---|---|
| choix | Choix du client dans le menu principal |
| code_proprietaire | Code saisi au démarrage |
| code_saisi | Code tapé pour accéder aux zones protégées |
| choix_proprietaire | Choix dans le menu propriétaire |
| choix_approvisionnement | Choix dans le menu d'approvisionnement |
| caisse | La caisse : le nombre de pièces de chaque type |
| stock | Le tableau des boissons (nom, prix, quantité) |
| ventes | Tableau 2D des ventes : 7 jours × 5 boissons |
| jour | Le jour en cours (0 à 6) |

## Comment se déroule le programme

1. Au démarrage, le propriétaire saisit le code, puis `initialiser_machine` demande le fond de caisse et le stock.
2. La boucle `while (1)` tourne sans fin : elle affiche le menu, lit le choix avec `saisir_entier`, puis un `switch` appelle la bonne fonction.
3. Le programme ne s'arrête que si le propriétaire choisit "arrêter la machine" : le `return 0` sort du `main`.

## Les choix du menu

| Choix | Action |
|---|---|
| 1 à 5 | Vente d'une boisson : appelle `vente` avec le numéro de la boisson |
| 8 | Demande le code, puis affiche l'état de la caisse (`afficher_etat_caisse`) |
| 9 | Demande le code, puis ouvre le menu propriétaire |
| 6, 7 | Pas utilisés : "Choix invalide" |

Si le code est faux, le programme affiche "Code incorrect. Accès refusé." et revient au menu.

Dans le menu propriétaire (un `switch` à l'intérieur du `case 9`) :

| Choix | Action |
|---|---|
| 1 | Ouvre le menu d'approvisionnement (un 2e `switch`, boisson de 1 à 5 avec `approvisionner`, ou 6 pour revenir) |
| 2 | Clôture la journée : `jour = cloturer_journee(ventes, stock, jour)` |
| 3 | Arrête la machine |
| 4 | Retour au menu principal |

## Les fonctions appelées

| Fonction | Module | Rôle |
|---|---|---|
| saisir_entier | interface | Saisie sécurisée de tous les nombres |
| initialiser_machine | interface | Fond de caisse et stock au démarrage |
| afficher_menu, afficher_menu_proprietaire, afficher_menu_approvisionnement | interface | Affichage des menus |
| vente | interface | Déroule une vente complète |
| approvisionner | interface | Ajoute du stock |
| cloturer_journee | interface | Bilan du jour et passage au jour suivant |
| afficher_etat_caisse | caisse | Affiche les pièces en caisse |

## Sécurité des saisies

Aucun `scanf` direct dans le `main` : tous les nombres passent par `saisir_entier`, avec des bornes adaptées à chaque menu (1 à 9 pour le menu principal, 1 à 4 pour le menu propriétaire, 1 à 6 pour l'approvisionnement, 1 à 9999 pour les codes). Le programme ne plante donc jamais sur une saisie invalide.

## Tests

| Test | Résultat attendu | Résultat |
|---|---|---|
| Taper `abc` dans le menu principal | Message d'erreur, le menu est redemandé | à remplir |
| Choix 6 ou 7 | "Choix invalide. Veuillez réessayer." | à remplir |
| Choix 8 avec un mauvais code | "Code incorrect. Accès refusé." | à remplir |
| Choix 8 avec le bon code | Affiche l'état de la caisse | à remplir |
| Choix 9, puis 1, puis une boisson | Le stock de la boisson augmente | à remplir |
| Choix 9, puis 2 | Bilan du jour affiché, le jour passe au suivant | à remplir |
| Choix 9, puis 3 | "Arrêt de la machine..." et le programme se termine | à remplir |
| Choix 9, puis 4 | Retour au menu principal | à remplir |
| Compilation avec gcc -Wall -Wextra | Pas de warning | à remplir |

## Limites

- Les ventes, le stock et la caisse sont seulement en mémoire : si on arrête la machine, tout est perdu.
- Le code propriétaire doit être entre 1 et 9999 : le 0 n'est pas possible.
- Les `switch` imbriqués rendent le `main` long. On pourrait déplacer le menu propriétaire dans une fonction à part pour le rendre plus lisible.

## Utilisation de l'IA

J'ai utilisé Claude (Anthropic) pour rédiger cette fiche à partir de mon code et préparer les tests.
