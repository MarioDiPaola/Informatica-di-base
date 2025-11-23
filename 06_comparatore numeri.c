#include<stdio.h>

int main(){
	int num1, num2;
	
	printf("Inserisci il primo numero\n");
	scanf("%d", &num1);
	printf("Inserisci il secondo numero\n");
	scanf("%d", &num2);

	if (num1>num2){
		printf("Il numero maggiore e': %d", num1);
	}else if (num1<num2){
		printf("Il numero maggiore e': %d", num2);
	}else{
		printf("I numeri sono uguali");
	}
}
