#include<stdio.h>

int main(){
	int i, n;
	
	printf("Quanti numeri vuoi inserire? ");
	scanf("%d", &n);
	
	int array[n];
	
	for (i=0; i<n; i++) {
		printf("Inserisci il numero %d: ", i+1);
		scanf("%d", &array[i]);
	}
	
	int max= array[0];
	int min= array[0];
	
	for (i=0; i<n; i++){
		if (array[i]> max){
			max= array [i];
		} if( array[i]< min){
			min= array[i];
		}
	}
		
	printf("Il valore massimo e': %d\n", max);
	printf("Il valore minimo e': %d\n", min);
}
