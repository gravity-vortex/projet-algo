# Fiche module Boissons

Responsable : Matt Van Haver  
Fichiers : boissons.h et boissons.c

## A quoi sert le module

Le module boissons propose les services suivants :

- Initialiser une boisson dans le stock avec son nom, son prix en centimes et sa quantité.
- Ajouter des unités au stock d'une boisson déjà enregistrée.
- Consulter le prix d'une boisson.
- Consulter la quantité restante d'une boisson.
- Retirer une unité lors d'une vente et obtenir la quantité restante.

## Comment les boissons sont stockées

Les types de boissons sont stockés dans un tableau de structures `Boisson`, déclaré par le module qui l'utilise avec une taille maximale de `MAX_TYPE_BOISSON` (5, configurable dans le fichier boissons.h) :

```c
Boisson stock[MAX_TYPE_BOISSON] = {0};
```

Chaque case du tableau représente un type de boisson. Toutes les boissons de la même catégorie sont regroupées sous le même nom dans cette case, avec leur prix en centimes et leur quantité disponible :

```c
typedef struct
{
    char nom[MAX_TAILLE_NOM];
    int prix;
    int quantitee;
} Boisson;
```

Exemple de répartition des types de boissons dans le tableau :

| Paramètre | Case 0 | Case 1 | Case 2 | Case 3 | Case 4 |
|---|---|---|---|---|---|
| `nom` | "cappuccino" | "expresso" | "chocolat" | "thé citron" | "potage" |
| `prix` (centimes) | 80 | 70 | 120 | 110 | 180 |
| `quantitee` | 10 | 10 | 10 | 10 | 10 |

Dans le tableau, chaque case contient donc les informations d'un type de boisson : son nom dans `nom`, son prix dans `prix` et la quantité disponible pour toute la catégorie dans `quantitee`. Les noms ne sont pas imposés par le module : cappuccino, expresso, chocolat, thé citron et potage sont seulement les noms utilisés dans cette machine, mais d'autres noms peuvent être utilisés.

## Les fonctions

| Fonction | Retour | Ce qu'elle fait |
|---|---|---|
| boisson_init_stock | int | Initialise une nouvelle boisson dans la première case libre ou ajoute une quantité à une boisson déjà enregistrée. Met aussi à jour son prix. Retourne l'indice de la boisson, ou -1 en cas d'erreur |
| boisson_quantitee | int | Recherche une boisson par son nom et retourne sa quantité restante, ou -1 si elle n'existe pas |
| boisson_prix | int | Recherche une boisson par son nom et retourne son prix en centimes, ou -1 si elle n'existe pas |
| boisson_vente | int | Retire une unité du stock d'une boisson et retourne la nouvelle quantité restante, ou -1 si la boisson n'existe pas ou si elle est épuisée |

## Comment se passe un ajout de boisson

L'appelant fournit le tableau `stock`, le nom de la boisson, son prix et la quantité à ajouter. Il n'a pas besoin de savoir si ce type de boisson existe déjà : `boisson_init_stock` effectue les étapes suivantes :

1. Elle vérifie que le prix et la quantité ne sont pas négatifs et que le nom ne dépasse pas la taille maximale.
2. Elle parcourt le tableau pour rechercher une boisson portant le même nom.
3. Si elle trouve une boisson existante, elle met d'abord à jour son prix, puis vérifie que l'ajout de la nouvelle quantité ne dépasse pas la capacité maximale d'un entier. Si tout est valide, elle ajoute la quantité au stock et retourne l'indice de la boisson ; sinon, elle retourne -1.
4. Si aucun nom correspondant n'est trouvé, elle parcourt à nouveau le tableau pour chercher la première case dont le nom est vide.
5. Lorsqu'une case libre est trouvée, elle y copie le nom, le prix et la quantité, puis retourne l'indice de la case.
6. Si aucune case libre n'est disponible, elle retourne -1.

## Tests

| Test | Résultat attendu | Résultat |
|---|---|---|
| Paramètres invalides : prix ou quantité négatifs, nom trop long | `boisson_init_stock` retourne -1 | ok |
| Initialisation des cinq types de boissons | Toutes les initialisations réussissent | ok |
| Ajout d'un sixième type | `boisson_init_stock` échoue | ok |
| Recherche du prix et de la quantité d'une boisson enregistrée | Retourne le prix et la quantité initialisés | ok |
| Ajout d'une unité au stock d'une boisson enregistrée | La quantité est augmentée d'une unité | ok |
| Ajout dépassant la capacité maximale au stock d'une boisson | `boisson_init_stock` retourne -1 | ok |
| Ventes successives d'une boisson jusqu'à épuisement | La quantité diminue jusqu'à 0, puis la vente retourne -1 | ok |

## Limites

- Le stock peut contenir au maximum `MAX_TYPE_BOISSON` types de boissons.
- La longueur des noms est limitée par `MAX_TAILLE_NOM` (avec la valeur actuelle, le nom peut contenir au plus 19 caractères).
- Les prix, les quantités et les capacités sont gérés avec des `int`, donc soumis aux limites de ce type.

`MAX_TYPE_BOISSON` et `MAX_TAILLE_NOM` sont configurables dans `boissons.h`.

## Utilisation de l'IA

J'ai utilisé l'IA pour m'aider à rédiger ce document et pour m'aider à trouver les fonctions de manipulation des chaînes de caractères.
