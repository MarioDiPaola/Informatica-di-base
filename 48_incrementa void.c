#include<stdio.h>

void incrementa (int n){
	n++;
	printf("la copia di x e' = %d\n", n);
	printf("l'indirizzo della copia di x e' = %p\n", (void*)&n);
}

int main(){
	int x=5;
	incrementa(x);
	printf("Il valore di x e' = %d\n", x);
	printf("l'indirizzo di x e' = %p", (void*)&x);
}
