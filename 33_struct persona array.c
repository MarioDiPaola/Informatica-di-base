#include <stdio.h>
#include <string.h>
#define N 3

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
	struct Persona p[N];
	int i;
	
	for(i=0; i<N; i++){
		printf("Inserisci nome %d: ", i+1);
		leggiStringa(p[i].nome, 30);
		printf("Inserisci cognome %d: ", i+1);
		leggiStringa(p[i].cognome, 30);
		printf("Inserisci eta %d: ", i+1);
		scanf("%d", &p[i].eta);
		getchar() != '\n';	
	}
	
	printf("-----DATI INSERITI-----\n");
	
	for(i=0; i<N; i++){
		printf("Persona %d\n", i+1);
		printf("Nome = %s\n", p[i].nome);
		printf("Cognome = %s\n", p[i].cognome);
		printf("Eta' = %d\n", p[i].eta);
	}
}
