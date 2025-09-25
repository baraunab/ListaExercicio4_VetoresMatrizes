/*8. Faça um programa que leia um vetor de 10 posições e verifique se existem valores iguais e os escreva.*/

#include <stdio.h>

int main (){
	//Declaração de variaveis
	int j = 0;
	int vet[10];
	int vetIguais[10];
	int aux = 0;
	
	//Processamento
	for (int i = 0; i < 10; i++){
		printf("\nInforme o valor %i: ", i+1);
		scanf("%i", &vet[i]);
		
	}
	
	while (j < 10){
		for(int i = 0; i < 10; i++){
			if (vet[j] == vet[i] && i != j){ 
				vetIguais[aux++] = vet[i];	
				
			}
		}
		j++;
	}
	
	//Saida de dados
	if (j > 0){
		printf("\n\t= Valores iguais =");
		for (int i = 0; i < aux; i++){
			printf("\n%i", vetIguais[i]);
		}
	} else {
		printf("\nValores não foram repetidos");
	}	
	
	return 0;
}
