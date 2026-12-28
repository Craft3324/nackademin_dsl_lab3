# Laboration 3: Algoritmdesign med brute force och greedy

Detta repository innehåller startkod och automatiserade tester för laboration 3. Laborationen genomförs i grupp. Fullständiga mål, handuppgift, diskussionsfrågor och bedömningskrav finns i kursens laborationsbeskrivning.

## Skapa gruppens repository

En gruppmedlem skapar ett fristående repository från [joakim-systementor/DAlg_lab3](https://github.com/joakim-systementor/DAlg_lab3). Använd inte `Fork`.

1. Öppna mallrepositoryt på GitHub
1. Klicka på `Use this template`
1. Välj `Create a new repository`
1. Välj en av gruppmedlemmarnas GitHub-konton som ägare
1. Ange ett tydligt namn för gruppens repository
1. Skapa repositoryt med `Create repository`
1. Bjud in övriga gruppmedlemmar under `Settings`, `Collaborators` och `Add people`
1. Klona gruppens nya repository, inte kursens mallrepository

Repositoryt som skapas är fristående från kursens mall. Gruppens commits, pushar och eventuella pull requests påverkar därför inte mallrepositoryt.

## Uppgift

Genomför först brute force-delen för hand enligt laborationsbeskrivningen. Implementera därefter `select_max_messages` i `src/message_selection.cpp`. Ändra endast TODO-markerad kod.

Funktionen ska maximera antalet valda meddelanden utan att överskrida budgeten. När två meddelanden har samma storlek ska lägre id väljas först. Indatavektorn får inte ändras.

## Targets

* `make all` bygger `lab3.exe`
* `make run` bygger vid behov och kör demonstrationen
* `make test` bygger och kör `lab3_tests.exe`
* `make clean` tar bort genererade `.exe`-filer

## Arbetsgång

1. Läs uppgiften och kursens laborationsbeskrivning
1. Lös brute force-delen gemensamt innan gruppen börjar programmera
1. Kör `make run` för att se demonstrationsprogrammets utgångsläge
1. Kör `make test` för att se vilka tester som ännu inte går igenom
1. Implementera TODO-delen och kör testerna igen

Testerna är avsiktligt underkända innan TODO-delen är implementerad.
