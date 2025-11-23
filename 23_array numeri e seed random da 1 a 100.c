#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 10

int main(){
	int i;
	int v[N];
	int min=0;
	int max=100;
	int j, temp;
	srand(time(NULL));
	
	printf("-------Valori nello stack-------\n");
	
	for(i=0; i<N; i++){
		printf("v[%d] = %d\n", i+1, v[i]);
	}
	
	printf("-------Valori random-------\n");
	
	for(i=0; i<N; i++){
		v[i]=rand()%(max-min+1)+min;  
		printf("v[%d] = %d\n", i+1, v[i]);
	}
	
	for(i=0; i<N-1; i++){
		for(j=0; j<N-1; j++){
			if(v[j]>v[j+1]){    
				temp=v[j];
				v[j]=v[j+1];
				v[j+1]=temp;
			}
		}
	}
	printf("-------Array ordinato-------\n");
	for(i=0; i<N; i++){
		printf("v[%d] = %d\n", i+1, v[i]);
	}
}
