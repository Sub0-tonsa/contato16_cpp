/*
	Name: Troca.cpp
	Author: Gabriel Venancio 
	Date: 09/03/26 09:48
	Description: Programa para efetuar a troca de valores entre variáveis
*/

#include<stdio.h>
#include<math.h>

// variavéis Globais  int a int b 

main()
{
 	int a, b, aux; // variaiveis locais 
 	a = b = aux = 0;
	printf("Digite o vaor de A: "); scanf("%d", &a);
	printf("Digite o vaor de B: "); scanf("%d", &b);
	puts("\nConteudo das variaveis antes da troca");
	
	printf("\nA: %d", a);
	printf("\nB: %d", b);
	
	// fazendo a troca entre a e b usando a variavel aux
	
	aux = a;
	a = b;
	b = aux;
	
	puts("\nConteudo das variaveis depois da troca");
	
	printf("\nA: %d", a);
	printf("\nB: %d", b);
	
	
	
	
}
