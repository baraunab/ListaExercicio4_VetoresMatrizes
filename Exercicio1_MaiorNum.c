/*1. Escreva um programa que leia 10 números inteiros e os armazene em um vetor. Imprima o
vetor, o maior elemento e a posição que ele se encontra.*/
#include <stdio.h>

int main (){
	//Declaração de variáveis 
	int num[10], maior, temp;
	
	maior = temp;
	
	//Entrada de dados
	for (int i = 0; i < 10; i++){
		printf("\nInforme o valor %i: ", i+1);	
		scanf("%i", &num[i]);
	
		//Processamento
		temp = num[i];
		if (temp > maior){
			maior = num[i];
		}
	}
	
	//Saida de dados
	printf("\n\tValores do vetor\n");
	for (int i = 0; i < 10; i++){
		printf("\nValor %i: %i", i+1, num[i]);
	}
	
	printf("\nMaior valor: %i\n", maior);
	
	return 0;
}
