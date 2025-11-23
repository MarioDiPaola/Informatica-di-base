#include<stdio.h>
#define N 10

int main(){
	int v[N]={3,6,9,5,10,22,5,7,8,12};
	int i;
	int somma=0;

	printf("-------Stampo il vettore-------\n");

	for(i=0; i<N; i++){
		printf("a[%d] = %d\n", i, v[i]);
	}
	
	for(i=0; i<N; i++){
		if (i%2==0){
			somma+= v[i];
		}
	}
	
	printf("La somma dei numeri in posizione pari e': %d", somma);
}
