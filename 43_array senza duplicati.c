#include<stdio.h>
#define DIM 6

int main(){
	int v1[DIM]={1, 2, 1, 3, 4, 4};
	int v2[DIM];
	int isPresent;
	int j=0;
	
	printf("-----STAMPO ARRAY INIZIALE-----\n");
	
	for(int i=0; i<DIM; i++){
		printf("%d\n", v1[i]);
	}
	
	for(int i=0; i<DIM; i++){
		isPresent=0;
		for(int k=0; k<j; k++){				
			if(v1[i]==v2[k]){
				isPresent=1;
				break;
			}
		}
		if(!isPresent){
			v2[j]=v1[i];
			j++;
		}
	}
	
	printf("\n-----STAMPO ARRAY SENZA DOPPIONI-----\n");
	
	for(int k=0; k<j; k++){
		printf("%d\n", v2[k]);
	}
}
