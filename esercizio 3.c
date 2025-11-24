#include <stdio.h>

int inserisci_studente(struct Studente[], int n){
    struct Studente s[n];
    printf("\n-----Inscerisci dati studente/i-----\n");
    printf("Numero di matricola: ");
    scanf("%d", &s.matricola);
    printf("CFU: ");
    scanf("%d", &s.cfu);
    do{
        printf("Voto: ");
        scanf("%d", s.voto);
        if (s.voto<18 || s.voto>30){
            printf("Valore non accettabile. Riprova");
        }
    }while(s.voto<18 || s.voto>30);
} 
struct Studente{
    int matricola;
    int cfu;
    int voto;
};

int main(){
    int scelta = 0;

    do{
        printf("\n-----MENU'-----\n \n 1) Inserisci un nuovo studente \n 2) Stampa tutti gli studenti \n 3) Calcola e stampa la media dei voti \n 4) Cerca studente per matricola \n 5) Trova e stampa lo studente con il voto massimo 0) Esci");
        printf("\nScegli un operazione da fare: \n");
        scanf("%d", &scelta);
        
        if (scelta != 0 || scelta != 1 || scelta != 2 || scelta != 3 || scelta != 4 || scelta != 5 ){
            printf("\nIl numero da lei selezionato non corrisponde a nessuna funzione. Riprova\n");
        }

        switch(scelta){
            case 1:

        }
    }while(scelta != 0 || scelta != 1 || scelta != 2 || scelta != 3 || scelta != 4 || scelta != 5 );
}