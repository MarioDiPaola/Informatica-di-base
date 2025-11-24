#include <stdio.h>

float calcola_media(float v[], int n){
    float somma = 0.0;
    for(int i=0; i<n; i++){
        somma += v[i];
    }
    return somma/n;
}

float trova_massimo(float v[], int n){
    float max = v[0];
    for(int i=1; i<n; i++){
        if(v[i]>max){
            max = v[i];
        }
    }
    return max;
}

float trova_minimo(float v[], int n){
    float min = v[0];
    for(int i=1; i<n; i++){
        if(v[i]<min){
            min = v[i];
        }
    }
    return min;
}

int conta_maggiori_di_media(float v[], int n){
    float media = calcola_media(v, n);
    int count = 0;
    for(int i=0; i<n; i++){
        if(v[i]>media){
            count++;
        }
    }
    return count;
}

int main(){
    int DIM;

    do{
        printf("Quanti giorni vuoi considerare? ");
        scanf("%d", &DIM);
        if(DIM<1 || DIM>31){
            printf("Numero non valido. Riprova\n");
        }
    }while(DIM<1 || DIM>31);
    
    printf("Stai considerando %d giorni\n", DIM);
    float v[DIM];

    for(int i=0; i<DIM; i++){
        printf("\nInserisci la temperatura del %d° giorno: ", i+1);
        scanf("%f", &v[i]);
    }
    float media = calcola_media(v, DIM);
    printf("La media delle temperature e': %.1f\n", media);

    float max = trova_massimo(v, DIM);
    printf("La temperatura massima e': %.1f\n", max);

    float min = trova_minimo(v, DIM);
    printf("La temperatura minima e': %.1f\n", min);

    int contatore = conta_maggiori_di_media(v, DIM);
    printf("Ci sono %d giorni dove la temperatura e' maggiore della media\n", contatore);
}