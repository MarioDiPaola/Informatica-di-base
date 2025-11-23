#include<stdio.h>

int main(){
	int i, n, media;
	int somma=0;
	
	printf("Quanti numeri vuoi inserire? ");
	scanf("%d",&n);
	
	int array[n];
	
	for (i=0; i<n; i++) {
		printf("Inserisci il numero %d: ", i+1);
		scanf("%d", &array[i]);
		somma= somma + array[i];
	}
	
	media= somma/ n;
	
	printf("La media di tutti gli elementi e': %d\n", media);
}
