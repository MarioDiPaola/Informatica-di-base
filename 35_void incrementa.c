#include <stdio.h>

void incrementa(int n){
	n=n+1;
	printf("Il nuovo valore  e': %d", n);
}

int main(){
	int k;
	
	printf("Inserisci un numero: ");
	scanf("%d", &k);
	incrementa(k);
	printf("\nIl valore di k fuori dalla funzione: %d", k);
}
