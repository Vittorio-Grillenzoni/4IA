typedef struct{
    char nomeItem[40];
    char attacco[2];
    char difesa[2];
    char desc[200];
    char effetto[200];
    char debuff[200];
}Item;

/**
 * Funzione che riceve lo slot libero in cui inserire i dati richiesti all'utente.
 * @param Item* Riferimento alla cella/slot da utilizzare.
 */
void inserisciItem(Item* _slot);

/**
 * Funzione che visualizza di una rubrica tutti gli slot occupati.
 * @param int DImensione totale della rubrica.
 * @param Amico* Riferimento al vettore di strutture.
 * @param int Numero effettivo di slot occupati/da visualizzare
 */
void visualizzaInventario(int _DIM_INVENTARIO, Item _inventario[_DIM_INVENTARIO], int _cntItem);