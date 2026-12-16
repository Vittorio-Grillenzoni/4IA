/*
    CASO STUDIO: Sviluppo di un programma che gestisce una rubrica di amici, organizzandoli per
    Cognome, Nome, Data di Nasita, Paese.
    Il programma deve permettere le seguenti operazioni:
    - Inserimento di un nuovo Amico.
    - Visualizzazione di tutti gli amici presenti.
    - Ricerca di un amico per cognome.
    - Verifica se alla data segnalata qualche amico festeggia il compleanno.
    - Visualizzazione di tutti gli amici partendo da un Paese.
    - Possibilità di ripetere il programma finche non viene scelto di terminare.

    Update successivo:
    - Memorizzazione dei dati su file di tipo binario "rubrica.dat".
    - Recupero dei dati presenti su file "rubrica.dat".
*/
#include <stdio.h>
#include <string.h>
#include "Pilgrammed_lib.c"

#define DIM_INVENTARIO 20

int main(){
    int scelta;
    char junk;
    Item inventario[DIM_INVENTARIO];
    int cntItem;

    cntItem = 0;
    do{
        printf("Slot occupati %d di %d\n", cntItem, DIM_INVENTARIO);
        printf("--- MENU ---\n");
        printf("1 -> Inserimento nuovo item.\n");
        printf("2 -> Lista degli item\n");
        printf("3 -> Modifica di un Item\n");
        printf("4 -> X\n");
        printf("5 -> X\n");
        printf("0 -> USCITA\n");
        printf("Scelta: ");
        scanf("%d", &scelta);
        junk = getchar();

        switch(scelta){
            case 1:{
                //printf("Scelta 1...\n");
                // test se ho ancora slot liberi.
                if(cntItem < DIM_INVENTARIO){
                    inserisciItem(&inventario[cntItem]);
                    printf("Inserimento completato...\n");
                    //printf("%s %s %s %s\n", rubrica[cntAmici].nome,rubrica[cntAmici].cognome, rubrica[cntAmici].dataNascita, rubrica[cntAmici].paese);
                    cntItem++;
                }
                else{
                    printf("Spiacente, memoria easurita...\n");
                }
                break;
            }
            case 2:{
                //printf("Scelta 2...\n");
                visualizzaInventario(DIM_INVENTARIO, inventario, cntItem);
                break;
            }
            case 3:{
                printf("Scelta 3...\n");
                break;
            }
            case 4:{
                printf("Scelta 4...\n");
                break;
            }
            case 5:{
                printf("Scelta 5...\n");
                break;
            }
            case 0:{
                printf("Grazie e arrivederci...\n");
                break;
            }
            default:{
                printf("Attenzione scelta numerica non valida...\n");
                break;
            }
        }
        printf("\n");
    }while(scelta != 0);
    return 0;
}