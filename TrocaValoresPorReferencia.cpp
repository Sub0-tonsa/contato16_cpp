/*
	Name: TrocaValoresPorRef.cpp
	Author: Gabriel Venancio
	Date: 09/03/26 10:53
	Description: Programa para troca de valores entre variaveis com passagem de parâmetro por referência
*/

#include<stdio.h>
// prototipação

void trocar(int *,int *);

main()
{
	int a, b; a = b = 0;
	puts("Troca de Valores com Passagem de Parametro por Referencia");
	printf("A:");scanf("%d",&a);
	printf("B:");scanf("%d",&b);
	trocar(&a, &b);
	puts("\nConteudo das variaveis depois da troca :");	
	printf("\nA: %d", a);
	printf("\nB: %d", b);
	
	
	
}

void trocar(int *a, int *b)
{
	int aux = 0;
	
	aux = *a;
	*a = *b;
	*b = aux;
	
}
