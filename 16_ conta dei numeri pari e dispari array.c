#include<stdio.h>

int main (){
	int i, n;

	printf("Quanti numeri vuoi inserire?");
	scanf("%d", &n);

	int v[n];

	for (i=0; i<n; i++){
		printf("Inserisci il numero %d: ", i+1);
		scanf("%d", &v[i]);
	}

	int a=0; 
	int b=0;

	for (i=0; i<n; i++){
		if(v[i]%2==0){
			a++; 
		} else{
			b++;
		}
	}
	
	printf("I numeri pari sono: %d\n", a);
	printf("I numeri dispari sono:%d", b);
	
}
