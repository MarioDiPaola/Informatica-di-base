#include<stdio.h>
#define N 5 

int main(){
	int array[N]={7,5,4,10,12};
	int somma = 0;
	int i;
	
	printf("-------Stampo il vettore-------\n");
	
	for (i=0; i<N; i++){
		printf("a[%d] = %d\n", i, array[i]);
		somma+= array[i];
	}
	
	printf("-------Calcolo la somma-------\n");
	printf("La somma e': %d\n", somma);
}
