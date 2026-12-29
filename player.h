#ifndef PLAYER_H
#define PLAYER_H

#define MAX_NICKNAME 30
#define MAX_GIOCATORI 100

typedef struct {
    char nickname[MAX_NICKNAME];
    int punteggio;
    int livello;
    int secondiGioco;
} PlayerRecord;

void inserisciGiocatori(PlayerRecord g[], int *numeroGiocatori);
void stampaClassifica(PlayerRecord g[], int numeroGiocatori);
void ordinaClassifica(PlayerRecord g[], int numeroGiocatori);
void cercaGiocatori(PlayerRecord g[], int numeroGiocatori);

#endif
