#include<stdio.h>

int main(){
	int somma = 0;
	int i, n;
	
	printf("Quanti numeri vuoi inserire?");
	scanf("%d", &n);
	
	int array[n];
	
	for (i=0; i<n; i++){
		printf("Inserisci il numero %d:", i+1);
		scanf("%d", &array[i]);
		somma+= array[i];
	}
	printf("La somma di tutti gli elementi e': %d\n",somma);
}
