#include <stdio.h>
int eh_primo(int a){
	int contador;
	contador = 0;
	for(int i = 2; i<a;i++){
		if(a%i == 0){
			contador = contador+1;
		}
	}
	if (contador == 0){
		return 1;
	}
	else{
		return 0;
	}
}

int main(void){
//Exercício 1
/*
	int n,f;
	printf("Digite o número: ");
	scanf("%d", &n);
	f = eh_primo(n);
	printf("%d\n",f);

}
*/

//Exercício 2
/*
	int n, f;
	printf("Digite o número max: ");
	scanf("%d", &n);
	for (int i =n;n>1;n--){
		f = eh_primo(n);
		if(f==1){
			printf("%d\n", n);
		}
	}
}
*/
