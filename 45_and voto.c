#include<stdio.h>

int main(){
	int media;
	int votoComportamento;
	
	do{
		printf("Inserisci la tua media: ");
		scanf("%d", &media);
		if(media<0 || media > 10){
			printf("Errore: voto non valido. Riprova.\n");
		}
	}while(media<0 || media > 10);
		
	do{
		printf("Inserisci il tuo voto in comportamento: ");
		scanf("%d", &votoComportamento);
		if(votoComportamento<0 || votoComportamento>10){
			printf("Errore: voto non valido. Riprova.\n");
		}
	}while(votoComportamento<0 || votoComportamento>10);
	
	
	if(media >= 6 && votoComportamento >= 7){
		printf("Promosso");
	}else {
		printf("Bocciato");
	}
}
