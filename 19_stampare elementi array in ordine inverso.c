#include<stdio.h>
#define N 10 

int main(){
	int v[N]={1,2,3,4,5,6,7,8,9,10}; 
	int i;
	
	printf("-------Stampo il vettore-------\n");
	
	for(i=0; i<N; i++){ 
		printf("a[%d] = %d\n", i, v[i]);
    }
    
	printf("-------Stampo il vettore inverso-------\n");
    
	for(i=N-1; i>=0; i--){   
    	printf("a[%d] = %d\n", i, v[i]);
	}

}
