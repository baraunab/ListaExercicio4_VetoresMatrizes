/*4. Leia um vetor de 10 posições e atribua valor 0 para todos os elementos que possuírem
valores negativos.*/

#include <stdio.h>

int main (){
	//Declaração de variaveis
	int vet[10];
	
	//Entrada de dados
	for (int i = 0; i < 10; i++){
		printf("Informe o valor %i: ", i+1);
		scanf("%i", &vet[i]);
		
		//Processamento
		if (vet[i] < 0){
			vet[i] = 0;
		}
		
	}
	
	//Saida de dados
	printf("\n\t= Valores do vetor =\n");
	for (int i = 0; i < 10; i++){
		printf("\nValor %i: %i", i+1, vet[i]);
	
	}
	
	printf("\n");
	
	return 0;
}
