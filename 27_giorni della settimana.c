#include <stdio.h>

int main(){
	char carattere;
	
	printf("Inserisci una lettera corrispondente al giorno che vorresti selezionare: ");
	carattere = getchar();
	
	switch (carattere){
		case 'l':
			printf("Lunedi'\n");
			break;
		case 'm':
			printf("Martedi'\n");
			break;
		case 'g':
			printf("Giovedi'\n");
			break;
		case 'v':
			printf("Venerdi'\n");
			break;
		case 's':
			printf("Sabato\n");
			break;
		case 'd':
			printf("Domenica\n");
			break;
		default:
			printf("Lettera non valida\n");
			break;
	}
}
