#include<stdio.h>
#include<string.h>
#define DIM 50

int contaCaratteri(char str[]){
	int caratteriIniziali=0;
	while (str[caratteriIniziali] != '\0'){
		caratteriIniziali++;
	}
	return caratteriIniziali;
}

void leggiStringa (char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str)-1]=='\n')
        str[strlen(str)-1]='\0';
    else
        while (getchar()!='\n');
}

int main(){
	char testo[DIM];
	
	printf("Inserisci una parola: ");
	leggiStringa(testo, DIM);
	int numeroCaratteri= contaCaratteri(testo);
	printf("La parola %s ha %d caratteri", testo, numeroCaratteri);
}

