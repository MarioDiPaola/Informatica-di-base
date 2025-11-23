#include<stdio.h>

void somma (int *a, int *b, int *risultato){
	*risultato=*a+*b;
	printf("L'indirizzo di a nella funzione e' : %p\n", (void*)a);  
	printf("L'indirizzo di b nella funzione e' : %p\n", (void*)b);
	printf("l'indirizzo del risultato e': %p\n", (void*)risultato);
}

int main(){
	int a;
	int b;
	int risultato;
		
	printf("Inserisci il primo numero: ");
	scanf("%d", &a);
	printf("Inserisci il secondo numero: ");
	scanf("%d", &b);
	
	printf("La posizione di a e' : %p\n", (void*)&a);
	printf("La posizione di b e' : %p\n", (void*)&b);	
	printf("La posizione del risultato  e' : %p\n", (void*)&risultato);		
	somma(&a, &b, &risultato);
	printf("Somma: %d", risultato);
}
