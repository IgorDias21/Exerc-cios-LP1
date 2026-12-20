#include <stdio.h>
/*
int main (void){
//Exercício 1
	int a,b;
	int *p;
	int *l;
	printf("Digite os valorores: ");
	scanf("%d %d", &a, &b);
	if (a>b){
		p = &a;
		l = &b;
	}
	else{
		p = &b;
		l = &a;
	}
	printf("%d\n",*p);
	printf("%d\n",*l);
	*p = *p - 50;
	printf("Depois da mudança\n");
	printf("%d\n", *p);
	printf("%d\n",*l);

}
*/
//Exercício 2
/*
int compra(int *conta, int valor){
	int resultado;
	*conta = *conta - valor;
	return *conta;
}
int main(void){
	int p,l;
	int a;
	int b;
	printf("Digite o valor das contas: ");
	scanf("%d %d", &a, &b);
	p = compra(&a,500);
	l = compra(&b,500);
	printf("%d %d\n", p, l);
}
*/
//Exercício 3
/*
int compra(int *conta1, int *conta2, int *valor){
	if(*conta1 > *conta2){
		*conta1 = *conta1-*valor;
	}
	else{
		*conta2=*conta2-*valor;
	}

	printf("primeira conta: %d/ segunda conta: %d\n", *conta1, *conta2);
}
int main(void){
	int compras[] = {100,50,80,30,20};
	int a,b,c,p;
	printf("Digite os valores das contas: ");
	scanf("%d %d", &a,&b);
	for (int i=0; i<5; i++){
		compra(&a,&b,&compras[i]);
	}
}

*/

//Exercício 4
/*

int troca(int* p,int* l){
		int a;
		a = *p;
		*p = *l;
		*l = a;
		printf("%d %d",*p, *l);
}
int main(void){
		int c,d;
		scanf("%d %d\n", &c, &d);
		troca(&c,&d);
		return 0;


}
*/
