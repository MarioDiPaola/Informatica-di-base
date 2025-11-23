#include<stdio.h>

int main(){
	int i;
	int n;
	
	printf("Quanti numeri vuoi inserire?");
	scanf("%d", &n);
	
	int v[n];
	
	for(i=0; i<n; i++){
		printf("Inserisci il numero %d e': ", i+1);
		scanf("%d", &v[i]);
	}
	
	int num;
	int trovato=0;
	
	printf("Inserisci un numero da verificare:");
	scanf("%d", &num);
	
	for(i=0; i<n; i++){
		if(v[i]==num){
			trovato=1;
			break;
		}
	}
		
	if (trovato){
		printf("Il numero %d e' presente nell'array", num);
	}else {
		printf("Il numero %d non e' presente nell'array", num);
	}
}
