/*
	Name: TrocaVariavelGlobal
	Author: Gabriel Venancio
	Date: 09/03/26 10:40
	Description: Troca de valores entre variaveis, sendo elas com escopo global

*/
#include<stdio.h>

// Variaveis globais
void trocar();
	int a, b;


main()
{

	puts("Troca de Valores entre variaveis utilizando funcoes");
	printf("A: "); scanf("%d", &a);	
	printf("B: "); scanf("%d", &b);
	
	trocar();
	
	puts("\nConteudo das variaveis depois da troca :");	
	printf("\nA: %d", a);
	printf("\nB: %d", b);
	
}

void trocar ()
{
	int aux = 0;
	aux = a;
	a = b;
	b = aux;
}
