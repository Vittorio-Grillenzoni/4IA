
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