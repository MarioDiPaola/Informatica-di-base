#include<stdio.h>
#include<string.h>

void leggiStringa (char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str)-1]=='\n')
        str[strlen(str)-1]='\0';
    else
        while (getchar()!='\n');
}

struct Persona{
	char nome [30];
	char cognome[30];
	int eta;
};

int main(){
	struct Persona p;
	
	printf("Nome: ");
	leggiStringa(p.nome, 30);
	printf("Cognome: ");
	leggiStringa(p.cognome, 30);
	printf("Eta': ");
	scanf("%d", &p.eta);
	
	printf("\nNome = %s\n", p.nome);
	printf("Cognome = %s\n", p.cognome);
	printf("Eta' = %d\n", p.eta);	
}
