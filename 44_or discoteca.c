#include<stdio.h>

int main(){
	int age;
	char gender;
	char motivazione;
	
	printf("Inserisci la tua eta': ");
	scanf("%d", &age);
	getchar();

	do{
		printf("Inserisci il tuo genere (Digita U se sei uomo, F se sei donna, A se ti identifichi in altro): ");
		scanf(" %c", &gender);
		if(gender != 'F' && gender != 'M' && gender != 'A'){
			printf("Errore: Genere non valido. Riprova.\n");
		}
	}while(gender != 'F' && gender != 'M' && gender != 'A');
	
	if(age>=18 || gender=='F'){
		printf("Puoi entrare");
	}else {
		printf("Non puoi entrare");
		printf("\nDigita I per maggiori informazioni ");
		scanf("%c", &motivazione);
		getchar();
		if(age<18){
			printf("Sei minorenne");
		} if(gender != 'F'){
			printf("Non sei femmina ");
		}
	}
}
