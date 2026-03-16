/*
	Name: Ponteiro.cpp
	Author: Gabriel Venancio
	Date: 09/03/26 11:15
	Description: Operações com ponteiros
*/

#include<stdio.h>

main()
{
	int a, b, c;
	a = 78;
	b = 100;
	c = 52;
	
	puts("Conteudo das Variavies");
	printf("\nConteudo de A:%d", a); 
	printf("\nConteudo de B:%d", b); 
	printf("\nConteudo de C:%d\n\n", c); 

	puts("Endereco de memoria em Decimal");	
	printf("\nEndereco de A:%d", &a);
	printf("\nEndereco de B:%d", &b);
	printf("\nEndereco de C:%d\n\n", &c);
	
	puts("Endereco de memoria em Hexadecimal");
	printf("\nEndereco de A:%p", &a);
	printf("\nEndereco de B:%p", &b);
	printf("\nEndereco de C:%p", &c);
	
}
