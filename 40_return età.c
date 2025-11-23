#include<stdio.h>

int calcolaEta (int annoNascita, int annoAttuale){
	return annoAttuale-annoNascita;
}

int main(){
	int a1, a2; 
	
	printf("In che anno siamo? ");
	scanf("%d", &a1);
	printf("In che anno sei nato? ");
	scanf("%d", &a2);
	printf("-----CALCOLO LA TUA ETA'-----\n");
	
	int anni= calcolaEta(a1, a2);
	
	if(anni<0){
		anni=-anni;	
	}else {
		anni=anni;
	}
	
	printf("\nTu hai: %d anni", anni);
}

