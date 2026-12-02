#include <stdio.h>
int main(void){	
//Exercício 1
/*

1) Tipos de dado definem a natureza de um valor que pode ser guardado em uma variável, este determinando os valotes permitidos, espaço ocupado na memória, operações que podem ser feitas, e interpretação dos bits.

2) Reservar quantidade certa de memoria e definir operações validas.
*/
//Exercício 2
/*
1) espero que de erro com o sinal "-" sendo atribuído a um valor int.

2) 100 é int e 10 é char.

3)  error: invalid operands to binary - (have ‘int’ and ‘char *’)
   12 |     printf("Soma = %d\n", 100-"10");
      |                              ^
      |                              |
      |                              char *

    há um valor char e int compartilhando de um mesmo espaço de memória.

//Exercício 3
/*
	char temps[50];
	signed char q,n;
	short soma;
	double media;
	q = 0;
	soma = 0;
	for (signed char i=0; i<50;i++){
		printf("Digite a temperatura: ");
		scanf("%hhd", &n);
		soma = soma +n;
		temps[i] = n;
	}
	media = soma/50;
	for (signed char i = 0; i<50; i ++){
		if(temps[i]>media){
			q = q+1;
		}
	}
	printf("%hhd\n",q);
}	
*/
//Exercício 4
/*
1) Tipagem estática: o tipo de variável é verificada antes do programa rodar e não se altera ao decorrer do codigo.
   Tipagem dinâmica: o tipo de  variável é verificada durante a execução e pode ser alterar ao decorrer do código.
2) Python usa tipagem dinâmica e C usa tipagem estática.
3) Quando o tipo é conhecido antes de executar o programa o compilador pode gerar diretamente intruções de maquina certa. Na tipagem dinâmica isso é feito durante a execução do código.
exemplo:
*/
int soma(int a, int b) {
	return a+b;
}

/* em Python
def soma(a,b):
	return a+b
*/
	

