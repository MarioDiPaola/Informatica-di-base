#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#define N 10

int main(){
	srand(time(NULL));
	int i;
	int v[N];
	
	printf("-------Valori nello stack-------\n");
	
	for(i=0; i<N; i++){
		printf("v[%d] = %d\n", i, v[i]);
	}
	
	printf("-------Valori random-------\n");
	
	for(i=0; i<N; i++){
		v[i]=rand();
		printf("v[%d] = %d\n", i, v[i]);
	}
}
