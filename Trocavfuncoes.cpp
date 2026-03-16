/*
	Name: Troca por função 
	Author: Gabriel Venancio
	Date: 09/03/26 10:17
	Description:  Programa para trocar o valor de duas variávies utilizando uma função
*/

#include<stdio.h>

void trocar (int, int);
int somar(int,int);
main()
{
	int a,b;
	a = b = 0 ;
	puts("Troca de Valores entre variaveis utilizando funcoes");
	printf("A: "); scanf("%d", &a);	
	printf("B: "); scanf("%d", &b);
	puts("soma dos valores",somar(a,b));
	
	trocar(a,b);
	
	puts("\nConteudo das variaveis depois da troca :");	
	printf("\nA: %d", a);
	printf("\nB: %d", b);
	
}

void trocar (int a, int b)
{
	int aux = 0;
	aux = a;
	a = b;
	b = aux;
}

int somar(int y, int x)
{
	return y+b;
}
