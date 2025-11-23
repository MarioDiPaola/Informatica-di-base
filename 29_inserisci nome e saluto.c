#include<stdio.h>
#include<string.h>
#define DIM 20

void leggiStringa (char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str)-1]=='\n')
        str[strlen(str)-1]='\0';
    else
        while (getchar()!='\n');
}

int main(){
	char nome[DIM];
	
	printf("INSERISCI IL TUO NOME: ");
	leggiStringa(nome, DIM);
	
	printf("CIAO %s! BENVENUTO NEL PROGRAMMA!\n", nome);
}
