#include <stdio.h>
//Exercício 1
/*
void preenche(int* a, int b){
	for (int i = 0;i<b;i++){
		printf("Digite o valor da posição %d do vetor: ", i);
		scanf("%d", &*(a+i));
	}
}

float media (int* c, int d){
	float soma, resultado;
	soma = 0;
	for(int i=0;i<d;i++){
		soma = soma +  *(c+i);
	}
	resultado = soma/d;
	return resultado;
}

int main(void){
	int vec[100];
	int n;
	float k;
	printf("Digite a quantidade de elementos do vetor: ");
	scanf("%d", &n);
	preenche(vec, n);
	k = media(vec, n);
	printf("%.2f\n", k);
}

*/
//Exercício 2
/*
int main(void){
	int a, I;
	int vet[5];
	for (int i=0;i<5;i++){
		printf("Digite o número da posição %d do vetor: ",i);
		scanf("%d", &a);
		vet[i] = a;

	}
	for (int i=0;i<5;i++){
		printf("| %d ",vet[i]);
	}
	printf("|");
	printf("\n");
	printf("Selecione a posição do elemento que vc quer retirar: ");
	scanf("%d", &I);
	vet[I] = 0;
	for (int i = I;i<5;i++){
		vet[i] = vet[i+1];
	} 
	vet[4] = 0;
	for (int i=0;i<5;i++){
		printf("| %d ",vet[i]);
	}
	printf("|");
	printf("\n");

return 0;
}
*/
//Exercício 3
/*
int medias(int a[12]){
	int media;
	for(int i=0;i<12;i+=2){
		media = (a[i]+a[i+1])/2;
		a[i] = media;
	}
	
}
int main(void){
	int d;
	int vs[12];
	for(int i=0;i<12;i++){
		printf("Digite o numero do termo %d: ",i);
		scanf("%d", &d);
		vs[i] = d;
	}
	for (int i = 0; i<12;i++){
		printf("%d ", vs[i]);
		}
	printf("\n");
	medias(vs);
	for (int i = 0; i<12;i+=2){
		printf("%d ", vs[i]);
		}
	printf("\n");
	return 0;
}
*/
