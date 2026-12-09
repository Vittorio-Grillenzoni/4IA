/*
    CASO STUDIO: Sviluppo di un programma che gestisce una rubrica di amici, organizzandoli per
    cognome, nome, data di nascita, contatto mail
    Il programma deve permettere le seguenti operazioni:
    - Inserimento di un nuovo amico
    - Visualizzazione di tutti gli amici presenti
    - Ricerca di un amico per cognome
    - Verifica se alla data segnalata qualche amico compie gli anni
    - Visualizzazione di tutti gli amici partendo da un Paese
    - Possibilità di ripetere il programma finché non viene scelto di terminare

    Update successivo:
    - Memorizzazione dei dati su file di tipo binario "rubrica.dat"
    - Recupero dei dati presenti su file "rubrica.dat"
*/
#include <stdio.h>
#include <string.h>
#include "rubrica_lib.c"

#define DIM_RUBRICA 100

int main(){
    int scelta;
    Amico rubrica[DIM_RUBRICA];
    int cntAmici;

    cntAmici = 0;
    do{
        printf("--- MENU ---\n");
        printf("1-> Inserimento nuovo amico\n");
        printf("2-> Lista degli amici\n");
        printf("3-> Ricerca per cognome\n");
        printf("4-> Verifica compleanno\n");
        printf("5-> Ricerca amici per paese\n");
        printf("Scelta: ");
        scanf("%d", &scelta);

    }while(scelta != 0);
    switch(scelta){
        case 1:{
            printf("Scelta 1...\n");
            if(cntAmici < DIM_RUBRICA){
                insertAmico(&rubrica[cntAmici]);
                printf("Inserimento completato");
                printf("%s %s %s %s", rubrica[cntAmici].nome, rubrica[cntAmici].cognome, rubrica[cntAmici].dataNascita, rubrica[cntAmici].paese);
            }
            else{
                printf("Spiacente, memoria esaurita");
            }
            break;
        }
        case 2:{
            printf("Scelta 1...\n");
            break;
        }
        case 3:{
            printf("Scelta 1...\n");
            break;
        }
        case 4:{
            printf("Scelta 1...\n");
            break;
        }
        case 5:{
            printf("Scelta 1...\n");
            break;
        }
        case 0:{
            printf("Arrivederci\n");
            break;
        }
        default:{
            printf("Numero non valido");
            break;
        }
    }

    return 0;
}