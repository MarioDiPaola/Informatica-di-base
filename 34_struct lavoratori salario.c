#include<stdio.h>
#include<string.h>
#define FFLUSH while (getchar()!='\n');

void leggiStringa (char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str)-1]=='\n')
        str[strlen(str)-1]='\0';
    else
        while (getchar()!='\n');
}

struct lavoratore{
	char nome[30];
	char cognome[30];
	int salario;
};

int main(){
	int N;
	int i;
	
	printf("Numero di lavoratori: ");
	scanf("%d", &N);
	printf("\n");
	FFLUSH
	
	struct lavoratore l[N];
	
	for(i=0; i<N; i++){
		printf("Inserisci il %d^ nome: ", i+1);
		leggiStringa(l[i].nome, 30);
		printf("Inserisci il %d^ cognome: ", i+1);
		leggiStringa(l[i].cognome, 30);
		printf("Inserisci il %d^ salario: ", i+1);
		scanf("%d", &l[i].salario);
		printf("\n");
		FFLUSH
	}
	
	printf("\n");
	
	int max= l[0].salario;
	int min= l[0].salario;
	int somma= 0;
	int media; 
	
	printf("-----DATI INSERITI-----\n");
	
	for(i=0; i<N; i++){
		if (l[i].salario>max){
			max=l[i].salario;
		} if (l[i].salario<min){
			min=l[i].salario;
		}
	
		somma+= l[i].salario;
	
		printf("Nome %d^ lavoratore = %s\n", i+1, l[i].nome);
		printf("Cognome %d^ lavoratore = %s\n", i+1, l[i].cognome);
		printf("Salario %d^ lavoratore = %d\n", i+1, l[i].salario);
		printf("\n");	
	}
	
	media= somma/N;
	
	printf("Il salario massimo e': %d\n", max);
	printf("Il salario minimo e': %d\n", min);
	printf("La media dei salari e': %d\n", media);
}
