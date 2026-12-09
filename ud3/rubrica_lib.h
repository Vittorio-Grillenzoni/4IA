
typedef struct{
    char nome[20];
    char cognome[20];
    char dataNascita[11];
    char paese[25];
}Amico;

/**
 * Funzione che riceve lo slot libero in cui inserire i dati richiesti dall'utente
 * @param Amico* Riferimento alla cella/slot da utilizzare
*/
void insertAmico(Amico* _slot);

/**
 * Funzione che visualizza di una rubrica tutti gli slot occupati.
 * @param int DImensione totale della rubrica.
 * @param Amico* Riferimento al vettore di strutture.
 * @param int Numero effettivo di slot occupati/da visualizzare
 */
void visualizzaRubrica(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici);

/**
 * Funzione che ricerca un contatto partendo dal cognome, scorre la rubrica e poi stampa tutti i dati della persona
 * @param int Dimensione totale rubrica
 * @param Amico* riferimento al vettore di strutture
 * @param int Numero effettivo di slot occupati/da visualizzare+
 * @param char Riferimento alla stringa da ricercare
*/
int trovaAmicoCognome(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici, char src[]);