/*7. Faça um programa que receba do usuário dois arrays, A e B, com 10 números inteiros cada.
Crie um novo array C calculando C = A - B. Mostre na tela os dados do array C.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int A[10], B[10], C[10];
	
	//Entrada de dados
	printf("\t= Vetor A =\n");
	for (int i = 0; i < 10; i++){
		printf("Informe o valor %i: ", i+1);
		scanf("%i", &A[i]);
	}
	
	printf("\n\t= Vetor B =\n");
	for (int i = 0; i < 10; i++){
		printf("Informe o valor %i: ", i+1);
		scanf("%i", &B[i]);
	}

	//Processamento e saida de dados
	printf("\n\t= Vetor C: A+B =\n");	
	for(int i = 0; i < 10; i++){
		C[i] = A[i] + B[i];
		printf("\n%i + %i = %i", A[i], B[i], C[i]);
		
	}
	
	return 0;
}
