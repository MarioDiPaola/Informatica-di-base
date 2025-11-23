#include<stdio.h>

int main(){
	int nmax, i, somma=0;
	
	printf("Inserisci un numero massimo:\n");
	scanf("%d", &nmax);
	
	for (i=0; i<=nmax; i++){
		if (i%2==0){
			somma=somma+i;
			printf("ciclo %d - somma: %d \n", i, somma);
		}else{
			printf("ciclo %d : %d e' dispari\n", i, i);
		}
	}
	
	printf("La somma totale e': %d\n", somma);
}