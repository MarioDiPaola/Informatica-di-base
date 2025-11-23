#include<stdio.h>

int main(){
	float base, altezza, area;
	
	printf("Inserisci base:");
	scanf("%f", &base);
	printf("Inserisci altezza:");
	scanf("%f", &altezza);
	area=base*altezza/2;
	printf("L'area e': %.1f\n", area);
}
