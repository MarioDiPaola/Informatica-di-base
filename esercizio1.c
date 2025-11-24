#include<stdio.h>
#define N 1000

int main(){
    int v[N], i;
    int count = 0;
    int somma = 0;
    float media = 0;

    for(i=0; i<N; i++){
        printf("Inserisci un numero intero: ");
        scanf("%d", &v[i]);
        if (v[i] == 0) {
            break;
        } else {
            count++;
        }
        somma += v[i];
    }

    printf("\nHai inserito %d numeri.\n", count);
    
    if(v[0]!=0){
    printf("La somma dei numeri che hai inserito e': %d\n", somma);
    media = (float) somma / count;
    printf("La media dei numeri che hai inserito e': %.2f\n", media);

    int min = v[0];
    int max = v[0]; 
    for (i=0; i<count; i++){
        if(v[i]>max){
            max = v[i];
        }if(v[i]<min){
            min = v[i];
        }
    }

    printf("Il valore massimo e': %d\n", max);
    printf("Il valore minimo e': %d\n", min);

    int pari = 0;
    int dispari = 0;

    for(i=0; i<count; i++){
        if(v[i]%2==0){
            pari++;
        }else{
            dispari++;
        }
    }

    printf("I numeri pari sono: %d\n", pari);
    printf("I numeri dispari sono: %d\n", dispari);
    }if (v[0]==0){
        printf("Nessun dato valido\n");
    }
}
