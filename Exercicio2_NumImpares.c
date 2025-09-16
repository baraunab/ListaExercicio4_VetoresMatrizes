/*2. Escreva um programa que leia n números inteiros no intervalo [0,50] e os armazene em um
vetor estaticamente alocado com 100 posições. Preencha um segundo vetor, também alocado estaticamente, 
apenas com os números ímpares do primeiro vetor. Imprima os dois vetores, 10 elementos por linha.*/

#include <stdio.h>

int main (){
	//Declaração de variaveis
	int vet1[100], vet2[100], j = 0;
	
	//Entrada de dados
	for (int i = 0; i < 50; i++){	
		vet1[i] = i;
		
		//Processamento de dados
		if(vet1[i]%2 != 0){
			vet2[j] = vet1[i];
			j++;
		}
	}
	
	//Saida de dados
	printf("\n\t= Valores do vetor 1 =\n\n");
	for (int i = 0; i < 50; i++){
		
		printf("%i ", vet1[i]);
		
		if (i % 10 == 0 && i != 0){
			printf("\n");
		}
	
	}
	
	printf("\n\n\t= Valores Impares = \n\n");
	for (int i = 0; i < j; i++){	

			printf("%i ", vet2[i]);
	
		if (i % 10 == 0 && i != 0){
			printf("\n");
		}
		
	}
	
	printf("\n\n");
		
	return 0;
}

