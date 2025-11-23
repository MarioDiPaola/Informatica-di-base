#include <stdio.h>
#define N 5
int main(){
	int v[N]={18, 10, 6, 20, 8};
	int i, j, temp;
	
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
		printf("v[%d] = %d\n", i, v[i]);
	}
}
