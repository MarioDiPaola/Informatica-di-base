#include<stdio.h>

int media(int a, int b){
    return (a+b)/2;
} 

int main(){
    int num1, num2, med;
    
    printf("Inserisci il primo numero: ");
    scanf("%d", &num1);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &num2);
    
    med= media(num1, num2);
    
    printf("La media tra %d e %d e': %d\n", num1, num2, med);
}