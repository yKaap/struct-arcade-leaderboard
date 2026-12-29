#include <stdio.h>
#include "player.h"

int main(void) {
    PlayerRecord giocatori[MAX_GIOCATORI];
    int numeroGiocatori = 0;
    int scelta;

    do {
        printf("\nStruct arcade\n");
        printf("1. Inserisci/Aggiorna\n");
        printf("2. Stampa\n");
        printf("3. Ordina\n");
        printf("4. Cerca\n");
        printf("0. Esci\n");
        printf("Scelta: ");
        scanf("%d", &scelta);
        switch (scelta) {
            case 1:
                inserisciGiocatori(giocatori, &numeroGiocatori);
                break;
            case 2:
                stampaClassifica(giocatori, numeroGiocatori);
                break;
            case 3:
                ordinaClassifica(giocatori, numeroGiocatori);
                break;
            case 4:
                cercaGiocatori(giocatori, numeroGiocatori);
                break;
            case 0:
                printf("Chiusura del programma in corso\n");
                break;
            default:
                printf("Scelta inesistente\n");
        }
    } while (scelta != 0);
    return 0;
}
