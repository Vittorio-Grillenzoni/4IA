#include <stdio.h>
#include <string.h>
#include "Pilgrammed_lib.h"

void inserisciItem(Item* _slot){
    char junk;

    printf("Nome: ");
    scanf("%s", &(_slot->nomeItem));
    junk = getchar();
    printf("Difesa: ");
    scanf("%s", &(_slot->desc));
    junk = getchar();
    printf("Effetto: ");
    scanf("%s", &(_slot->effetto));
    junk = getchar();
    printf("Debuff: ");
    scanf("%s", &(_slot->debuff));
    junk = getchar();
}

void visualizzaInventario(int _DIM_INVENTARIO, Item _inventario[_DIM_INVENTARIO], int _cntItem){
    int i;
    printf(" === Lista Amici ===\n");
    for(i=0; i<_cntItem; i++){
        printf("%s %s %s %s\n", _inventario[i].nomeItem, _inventario[i].desc, _inventario[i].effetto, _inventario[i].debuff);         
    }
    printf("--- --- ----\n");
}