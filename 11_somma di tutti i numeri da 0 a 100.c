#include<stdio.h>

int main(){
	int i, somma;
	somma=0;
	
	for (i=0; i<=100; i++){
		somma=somma+i;
		printf("ciclo %d - somma:%d\n", i, somma);
	}

	printf("La somma totale e': %d\n", somma);	
}
