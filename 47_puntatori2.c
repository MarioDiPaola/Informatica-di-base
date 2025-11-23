#include<stdio.h>

int main(){
	int x=10;
	int *punt=&x;
	
	printf("%p", (void*)&x);
	printf("%p", (void*) punt);
}
