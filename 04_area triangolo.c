#include<stdio.h>

int main(){
int base, altezza, area;	
	
	printf("Inserisci base:");
	scanf("%d", &base);
	printf("Inserisci altezza:");
	scanf("%d", &altezza);
	area = base*altezza/2;
	printf("area=""%d", area);
}
