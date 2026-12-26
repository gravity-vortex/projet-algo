# Projet C : distributeur de boissons chaudes

ISEN 1 · Algorithmique et langage C · Décembre 2026

## Le programme

Un distributeur de boissons qui tourne en boucle et que seul le propriétaire peut arrêter. La version cible `v1.0` :

- au démarrage, saisit le fond de caisse (pièces de 2 €, 1 €, 0,50 €, 0,20 €, 0,10 €, 0,05 €), le stock des boissons et un code propriétaire ;
- affiche le menu des boissons disponibles avec leur prix (cappuccino 0,80 €, expresso 0,70 €, chocolat 1,20 €, thé citron 1,10 €, potage 1,80 €) ;
- fait payer le client pièce par pièce, rend la monnaie avec les pièces en caisse, sinon le rembourse sans servir ;
- protège par le code propriétaire l'état de la caisse (choix 8) et le menu propriétaire (choix 9 : approvisionner, clôturer la journée, arrêter la machine) ;
- tient les ventes dans un tableau 2D (jours × boissons) et affiche le bilan du jour et de la semaine ;
- ne plante jamais sur une saisie invalide.

Tous les montants sont en **centimes**, dans des entiers (`120` pour 1,20 €).

## Équipe

| Membre | Compte GitHub | Module | Rôle |
|---|---|---|---|
| Alexis TAN | [@AlexisLeChauve](https://github.com/AlexisLeChauve) | Statistiques | Chef de projet |
| Théo SCARRONE | [@gravity-vortex](https://github.com/gravity-vortex) | Caisse | Responsable des envois |
| Aaron EUSTACHE | [@aaroneustache15-ops](https://github.com/aaroneustache15-ops) | Interface + `main.c` | Git : pull requests et fusions |
| Matt VAN HAVER | [@MattroXx8](https://github.com/MattroXx8) | Boissons | Git : versions, tags et `CHANGELOG.md` (repris par Théo SCARRONE à partir du 24/12) |

**Rôles**

- **Chef de projet** : planning prévu et réel, organise les réunions, écrit les comptes rendus.
- **Responsable des envois** : seul à déposer sur le formulaire et dans le dossier de dépôt.
- **Git : pull requests et fusions** : relit et fusionne les pull requests dans `main`, vérifie que tout compile.
- **Git : versions** : pose les tags, crée les Releases GitHub, tient le `CHANGELOG.md`.

## Modules

| Module | Fichiers | Contenu | Responsable | Fiche |
|---|---|---|---|---|
| 1. Caisse | `caisse.h` / `caisse.c` | Structure `Caisse`, encaissement, calcul du rendu, remboursement, état de la caisse | Théo SCARRONE | [docs/fiche-caisse.md](docs/fiche-caisse.md) |
| 2. Boissons | `boissons.h` / `boissons.c` | Structure `Boisson` (nom, prix, stock), catalogue, menu, stocks | Matt VAN HAVER | [docs/fiche-boissons.md](docs/fiche-boissons.md) |
| 3. Interface | `interface.h` / `interface.c`, `main.c` | Menus, saisies contrôlées, code propriétaire, déroulé d'une vente, boucle principale | Aaron EUSTACHE | [docs/fiche-interface.md](docs/fiche-interface.md) |
| 4. Statistiques | `stats.h` / `stats.c` | Tableau 2D des ventes, bilan du jour et de la semaine, recettes | Alexis TAN | [docs/fiche-stats.md](docs/fiche-stats.md) |

Le responsable de chaque module est aussi nommé en tête de ses fichiers.

## Calendrier

| Échéance | Date limite | À rendre |
|---|---|---|
| Équipe | **Mer. 16/12, 23h59** | Équipe et responsable des envois déclarés sur le formulaire |
| Jalon 1 | **Ven. 18/12, 23h59** | Dépôt public, README, les 4 `.h`, les tâches en issues, `ProjetC_NOMS_github.txt` |
| Jalon 2 | **Dim. 27/12, 23h59** | Une version étiquetée qui compile et fait une vente complète |
| Rendu final | **Dim. 03/01, 23h59** | Dernier tag + `ProjetC_NOMS_code.zip`, `ProjetC_NOMS_rapport.pdf`, `ProjetC_NOMS_soutenance.pdf` |
| Soutenance | **Lun. 04/01** (à confirmer) | 8 min dont 3 min de démo, puis questions |

## Planning

| Période | Objectif | Qui | Prévu | Réel |
|---|---|---|---|---|
| 16/12 | Équipe déclarée, rôles choisis | Théo | 16/12 | 16/12 |
| 17/12 | Réunion 1 : écrire les 4 `.h` ensemble | Tous | 17/12 | 17/12 |
| 17/12 – 18/12 | Dépôt, README, `.h`, issues (Jalon 1) | Tous | 18/12 | 18/12 |
| 19/12 – 23/12 | Chaque module codé sur sa branche, PR relues | Chacun | 23/12 | 24/12 |
| 24/12 – 27/12 | Intégration : une vente complète, tag `v0.1` (Jalon 2) | Aaron, Matt | 27/12 | 24/12 |
| 28/12 | Réunion 2 : point sur `v1.0` | Tous | 28/12 | |
| 28/12 – 31/12 | Programme complet, tag `v1.0` | Tous | 31/12 | |
| 01/01 – 02/01 | Évolutions `v1.1`, réunion 3, rapport, diaporama | Tous | 02/01 | |
| 03/01 | Rendu final | Théo | 03/01 | |
| 04/01 | Soutenance | Tous | 04/01 | |

La colonne **Réel** se remplit au fur et à mesure, avec une raison en cas de retard.

## Versions

| Version | Contenu | Date |
|---|---|---|
| `v0.1` | Une vente complète | 24/12/2026 |
| `v1.0` | Tout le cahier des charges | |
| `v1.1` | _Évolution choisie_ | |

Détail de chaque version dans [CHANGELOG.md](CHANGELOG.md) et dans les Releases GitHub.

## Organisation Git

- Une branche par module : `module-caisse`, `module-boissons`, `module-interface`, `module-stats`.
- Chaque fusion dans `main` passe par une pull request relue par un autre membre.
- Chaque tâche est une issue assignée à quelqu'un.
- Chacun committe avec son propre compte, régulièrement.

## Compiler et utiliser

```bash
cd code         # le Makefile est dans le dossier code
make            # compile (gcc -Wall -Wextra, sans avertissement)
./distributeur  # lance la machine
make clean      # supprime les fichiers compilés
```

## Documents

- `docs/comptes-rendus/` : comptes rendus de réunion (au moins 3)
- `docs/fiche-*.md` : une fiche par module, écrite par son responsable
- `CHANGELOG.md` : notes de version


## Usage de l'IA

Nous avons utilisé Claude (Anthropic) pour nous aider à organiser le projet : rédaction et relecture des issues, explications sur Git et sur le C. Claude a aussi écrit une partie du code (dans `stats.c`, voir la fiche du module, et la correction de `saisir_entier`) et aidé à rédiger des fiches de module.
