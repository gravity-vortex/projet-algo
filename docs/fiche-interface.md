# Fiche module Interface

Responsable : Aaron EUSTACHE
Fichiers : interface.h et interface.c

## A quoi sert le module

Le module interface gère tout ce que voit et tape l'utilisateur : les menus, l'affichage des montants et la saisie sécurisée des nombres. Il contient aussi les fonctions qui relient les autres modules (caisse, boissons, stats) pour dérouler une vente, un approvisionnement ou une clôture de journée.

## Les montants

Tous les montants sont des entiers en centimes (120 pour 1,20 euro). Avec des réels, `2.0 - 1.2` ne vaut pas exactement `0.8` et le rendu de monnaie serait faux. L'affichage en euros se fait seulement au moment de montrer le montant.

## Les fonctions

| Fonction | Retour | Ce qu'elle fait |
|---|---|---|
| afficher_menu | void | Affiche le menu client : les 5 boissons avec leur prix, l'état de la caisse (8) et le menu propriétaire (9) |
| afficher_menu_proprietaire | void | Affiche le menu propriétaire : approvisionner, clôturer la journée, arrêter la machine, retour |
| afficher_menu_approvisionnement | void | Affiche le choix de la boisson à approvisionner, avec un retour |
| afficher_montant_en_euros | void | Affiche un montant en centimes sous la forme `1,20 EUR` |
| saisir_entier | int | Demande un nombre et redemande tant qu'il n'est pas entre `min` et `max` |
| initialiser_machine | void | Au démarrage, demande le fond de caisse (nombre de pièces de chaque type) et le stock de chaque boisson |
| vente | void | Déroule une vente complète pour une boisson (de 1 à 5) |
| approvisionner | void | Ajoute des boissons au stock de la boisson choisie (de 1 à 5) |
| cloturer_journee | int | Affiche le bilan du jour, passe au jour suivant et renvoie le nouveau jour |

## Comment marche saisir_entier

1. `scanf("%d", &nombre)` lit un nombre. Il renvoie 1 si la lecture a marché, 0 si l'utilisateur a tapé autre chose (par exemple `abc`).
2. Le `while` recommence tant que la saisie est mauvaise : ce n'est pas un nombre (`resultat != 1`) ou il est hors limites.
3. Si ce n'est pas un nombre (`resultat != 1`), `scanf("%*s")` lit le mot tapé de travers et le jette (le `*` veut dire "ne pas le stocker"). Sans ça, `scanf` relirait `abc` sans arrêt. Si c'est un nombre hors limites (par exemple `0000`), il a déjà été lu : il n'y a rien à jeter.
4. On affiche l'erreur, on relit, et on sort quand la saisie est bonne.

Grâce à cette fonction, le programme ne plante jamais sur une saisie invalide.

## Comment se passe une vente

La fonction `vente` suit 4 étapes :

1. Elle vérifie que la boisson est en stock. Sinon elle affiche qu'elle est épuisée et s'arrête.
2. Elle affiche le prix de la boisson.
3. Le client paye pièce par pièce, tant que le total payé est inférieur au prix. Une pièce qui n'existe pas est refusée.
4. Elle appelle `encaisser` (module caisse) :
   - si le rendu est possible, elle affiche la monnaie, retire la boisson du stock et enregistre la vente dans stats
   - sinon, elle rembourse les pièces insérées sans servir la boisson

## Tests

| Test | Résultat attendu | Résultat |
|---|---|---|
| saisir_entier(1, 9) avec `abc` puis `5` | Message d'erreur, puis renvoie 5 | à remplir |
| saisir_entier(1, 9) avec `15` | Message d'erreur, redemande | à remplir |
| afficher_montant_en_euros(120) | `1,20 EUR` | à remplir |
| afficher_montant_en_euros(5) | `0,05 EUR` | à remplir |
| vente d'une boisson dont le stock est à 0 | "Desole, ... est epuise." | à remplir |
| vente avec le prix exact | Boisson servie, pas de monnaie | à remplir |
| vente quand la caisse ne peut pas rendre la monnaie | Remboursement, boisson non servie | à remplir |
| cloturer_journee 7 fois de suite | Bilan de la semaine au 7e appel, puis retour au jour 0 | à remplir |
| Compilation avec gcc -Wall -Wextra | Pas de warning | à remplir |

## Limites

- `saisir_entier` accepte `3abc` comme `3` : `scanf` lit le nombre et le reste est jeté.
- Les prix et les noms des boissons sont écrits en dur dans `afficher_menu` et `initialiser_machine` : si on change un prix, il faut le changer à plusieurs endroits.
- Les accents et le symbole € sont en UTF-8. Sous Windows, le `main` règle la console avec `SetConsoleOutputCP(65001)`. Sur un autre terminal, ils peuvent mal s'afficher s'il n'est pas en UTF-8.

## Utilisation de l'IA

J'ai utilisé Claude (Anthropic) pour rédiger cette fiche à partir de mon code et préparer les tests.
