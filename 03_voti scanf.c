#include <stdio.h>

int main (){
	int voto;

	printf("inserisci voto:");
	scanf("%d", &voto);

	if (voto>= 6){
		printf("Promosso");
	}else {
		printf("Bocciato");
	}
}
