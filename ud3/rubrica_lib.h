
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
 * Funzione che ricerca un contatto nella rubrica partendo dal cognome, scorre tutta la rubrica e
 * del contatto trovato stampa tutti i dati.
 * @param int Dimensione totale della rubrica.
 * @param Amico* Riferimento al vettore di strutture.
 * @param int Numero effettivo di slot occupati/da visualizzare.
 * @param char Riferimento alla stringa da ricercare.
 * @return Numero di amici trovati con cognome ricerca e passato in _src.
 */
int trovaAmicoCognome(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici, char _src[]);

/**
 * Funzione che ritorna se il giorno di oggi è il giorno del compleanno dell'amico
 * @param int Dimensione totale rubrica
 * @param char Data di oggi
 * @param Amico* riferimento alla cella da visualizzare
 * 
 * 
 */
 int dataCompleanno(int _DIM_RUBRICA, char dataOggi[5], Amico _rubrica[_DIM_RUBRICA], char _src[5]);