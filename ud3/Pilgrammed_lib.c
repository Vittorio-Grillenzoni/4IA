#include <stdio.h>
#include <string.h>
#include "Pilgrammed_lib.h"

void inserisciItem(Item* _slot){
    char junk;

    printf("Nome: ");
    fgets(_slot->nomeItem, 40, stdin);
    //junk = getchar();
    printf("Descrizione: ");
    fgets(_slot->desc, 200, stdin);
    //junk = getchar();
    printf("Attacco: ");
    scanf("%s", _slot->attacco);
    junk = getchar();    
    printf("Difesa: ");
    scanf("%s", _slot->difesa);
    junk = getchar();
    printf("Effetto: ");
    fgets(_slot->effetto, 200, stdin);
    //junk = getchar();
    printf("Debuff: ");
    fgets(_slot->debuff, 200, stdin);
    //junk = getchar();
}

void visualizzaInventario(int _DIM_INVENTARIO, Item _inventario[_DIM_INVENTARIO], int _cntItem){
    int i;
    printf(" === Lista Item ===\n");
    for(i=0; i<_cntItem; i++){
        printf("%s", _inventario[i].nomeItem);
        printf("%s", _inventario[i].desc);
        printf("Attacco: %s\n", _inventario[i].attacco);
        printf("Difesa: %s\n", _inventario[i].difesa);
        printf("Effetto: %s", _inventario[i].effetto);
        printf("Svantaggio: %s", _inventario[i].debuff);
    }
    printf("--- --- ----\n");
}