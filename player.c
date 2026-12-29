#include <stdio.h>
#include <string.h>
#include "player.h"

void inserisciGiocatori(PlayerRecord g[], int *n) {
    PlayerRecord nuovo, *p;
    int i;

    printf("Nickname: ");
    scanf("%29s", nuovo.nickname);
    printf("Punteggio: ");
    scanf("%d", &nuovo.punteggio);
    printf("Livello: ");
    scanf("%d", &nuovo.livello);
    printf("Secondi di gioco: ");
    scanf("%d", &nuovo.secondiGioco);

    for (i = 0; i < *n; i++) {
        if (strcmp(g[i].nickname, nuovo.nickname) == 0) {
            p = &g[i];
            if (nuovo.punteggio > p->punteggio ||
            (nuovo.punteggio == p->punteggio &&
             nuovo.secondiGioco < p->secondiGioco)) {
                *p = nuovo;
                printf("Record aggiornato\n");
            } else {
                printf("Il record non ha subito modifiche\n");
            }
            return;
        }
    }

    if (*n >= MAX_GIOCATORI) {
        printf("Classifica piena\n");
        return;
    }
    g[*n] = nuovo;
    (*n)++;
    printf("Giocatore inserito\n");
}

void stampaClassifica(PlayerRecord g[], int n) {
    int i;

    if (n == 0) {
        printf("Classifica vuota\n");
        return;
    }
    
    for (i = 0; i < n; i++) {
        printf("%d) %s | Punti: %d | Livello: %d | Secondi di gioco: %d\n",
        i + 1, g[i].nickname, g[i].punteggio,
        g[i].livello, g[i].secondiGioco);
    }
}

void ordinaClassifica(PlayerRecord g[], int n) {
    int i, j, pos;
    PlayerRecord temp;

    for (i = 0; i < n - 1; i++) {
        pos = i;
        for (j = i + 1; j < n; j++) {
            if (g[j].punteggio > g[pos].punteggio ||
            (g[j].punteggio == g[pos].punteggio &&
             g[j].secondiGioco < g[pos].secondiGioco)) {
                pos = j;
            }
        }
        temp = g[i];
        g[i] = g[pos];
        g[pos] = temp;
    }
}

void cercaGiocatori(PlayerRecord g[], int n) {
    char nickname[MAX_NICKNAME];
    int i;

    printf("Nickname: ");
    scanf("%29s", nickname);

    for (i = 0; i < n; i++) {
        if (strcmp(g[i].nickname, nickname) == 0) {
            printf("%s | Punti: %d | Livello: %d | Secondi di gioco: %d\n",
            g[i].nickname, g[i].punteggio,
            g[i].livello, g[i].secondiGioco);
            return;
        }
    }
    printf("Giocatore inesistente\n");
}
