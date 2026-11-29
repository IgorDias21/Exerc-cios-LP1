#include <stdio.h>
int main(void) {
//Exercício 2

/*
	printf("Escolha dois números\n");
	int a,b;
	scanf("%d %d", &a,&b);
	if (a>b){
		printf("%d\n", a);
		}
	else{
		printf("%d\n",b);
		}
		}

*/
//Exercício 3

/*
	printf("Valor do celular em dólares: ");
	float a;
	scanf("%f", &a);
	a = a*3.17;
	if (a<=1000){
		printf("BOM NEGÓCIO\n");
		}
		}
*/



//Exercício 4

/*
	printf("Valor da velocidade em milhas por hora: ");
	float v;
	scanf("%f",&v);
	v = v*1.6;
	if (v<80){
		printf("ACELERE\n");
		}
	else if (v>=80 && v<=100){
		printf("MANTENHA\n");
		}
	else{
		printf("DESACELERE\n");
	
		}
		}
	*/
//Exercício 5

/*


	printf("Digite seus números: ");
	float a, soma;
	scanf("%f", &a);
	soma = 0;
	while (a != 0){
		soma = soma + a;
		scanf("%f",&a);
		}
	printf("%.2f\n",soma);
	}
	
*/	
	
//Exercício 6

/*
	printf("Valor de N: ");
	int soma, n;
	soma = 0;
	scanf("%d",&n);
	while (n>0){
		soma = soma+n*n;
		n = n-1;
		}
	printf("%d\n", soma);
	}
*/

//Exercício 7


/*
	int v,d,e,pontos, maior, menor,Tmaior,Tmenor,i;
	maior = 0;
	menor = 1000000;
	char nome[20][255];
	for (int i = 19; i>=0; i--){
		printf("Digite o nome do time: ");
		scanf("%s", nome[i]);
		printf("Digite o numero de vitorias, o de empates e derrotas: ");
		scanf("%d %d %d", &v, &e,&d);
		pontos = v*3+e;
		if (pontos>maior){
			maior = pontos;
			Tmaior = i;
			}
		if(pontos<menor){
			menor = pontos;
			Tmenor = i;
			}
		}
	printf("time com maior quantidade de pontos: %s time com menor quantidade de pontos: %s\n", nome[Tmaior] , nome[Tmenor]);
		
	}	
	
*/		

		
		
//Exercício 8
//Em C

/*
	printf("digite os dois números: ");
	int n1,n2;
	scanf("%d %d", &n1,&n2);
	if (n1==n2){
		printf("Não há numero entre eles\n");
		}
	else if(n1>n2){
		while(n1>n2+1){
		n1= n1-1;
		printf("%d\n",n1);
		}
		
	}
	else{
		while(n2>n1+1){
		n2 = n2-1;
		printf("%d\n",n2);
		}
	}
	
	}
*/

//Em python

/*
n1 = int(input("Digite o primeiro número: "))
n2 = int(input("Digite o segundo número: "))
if (n1 ==n2):
	print("Não há numero entre eles\n")
elif (n1>n2):
	while(n1>n2+1):
		n1 = n1-1
		print(n1)
else:
	while(n2>n1+1):
		n2= n2-1
		print(n2)
*/
