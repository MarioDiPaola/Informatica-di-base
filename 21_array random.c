#include <stdio.h>
#include <stdlib.h>
#define N 10

int main(){
	int v[N];
	int i;
	
	printf("-------Valori nello stack-------\n"); 
	
	for(i=0; i<N; i++){
		printf("v[%d]: %d\n", i, v[i]);
	}
	
	printf("-------Valori random-------\n");
	
	for(i=0; i<N; i++){
		v[i]=rand(); 
		printf("v[%d]: %d\n",i, v[i]);
	}
}
