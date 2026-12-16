# Projet C : distributeur de boissons chaudes

ISEN 1 · Algorithmique et langage C · Décembre 2026

## Calendrier

| Échéance | Date limite | À rendre |
|---|---|---|
| Équipe | **Mer. 16/12, 23h59** | Équipe (3 ou 4) et responsable des envois déclarés sur le formulaire |
| Jalon 1 | **Ven. 18/12, 23h59** | Dépôt GitHub public ; README (membres, rôles, modules, planning) ; les 4 fichiers `.h` ; les tâches en issues ; adresse du dépôt dans `ProjetC_NOMS_github.txt` |
| Jalon 2 | **Dim. 27/12, 23h59** | Au moins une version étiquetée (tag) qui compile et fait une vente complète |
| Rendu final | **Dim. 03/01, 23h59** | Dernière version étiquetée sur GitHub + dans le dossier de dépôt : `ProjetC_NOMS_code.zip`, `ProjetC_NOMS_rapport.pdf`, `ProjetC_NOMS_soutenance.pdf` (retard = retrait de points) |
| Soutenance | **Lun. 04/01** (à confirmer) | 8 min (dont démo de 3 min max) + questions du jury |

## Membres et rôles

| Membre | Rôle | Module(s) |
|---|---|---|
| _Alexis TAN_ | Chef de projet | _Statistiques_ |
| _Théo SCARONNE_ | Responsable des envois | _Caisse_ |
| _Aaron EUSTACHE_ | _Git_ | _Interface_ |
| _Matt VAN HAVER_ | _Git_ | _Boissons_ |


## Modules

| Module | Fichiers | Responsable |
|---|---|---|
| 1. Caisse | `caisse.h` / `caisse.c` | _Théo Scaronne_ |
| 2. Boissons | `boissons.h` / `boissons.c` | _Matt VAN HAVER_ |
| 3. Interface | `interface.h` / `interface.c`, `main.c` | _Aaron EUSTACHE_ |
| 4. Statistiques | `stats.h` / `stats.c` | _Alexis TAN_ |

## Planning

| Période | Objectif | Prévu | Réel |
|---|---|---|---|
| 16/12 | Équipe déclarée | 16/12 | 16/12 |
| 17/12 – 18/12 | Dépôt, README, 4 `.h`, issues (Jalon 1) | 18/12 | |
| 19/12 – 27/12 | Une vente complète qui compile, tag `v0.x` (Jalon 2) | 27/12 | |
| 28/12 – 02/01 | Version cible `v1.0`, puis évolutions `v1.1`… | 02/01 | |
| 03/01 | Rendu final : tag, zip, rapport, diaporama | 03/01 | |
| 04/01 | Soutenance | 04/01 | |

## Compiler et utiliser

```bash
make        # compile
./distributeur
make clean  # nettoie
```

## Usage de l'IA

_À déclarer ici (outil, pour quoi faire)._
