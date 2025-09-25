/*6. Considere um vetor A com 11 elementos onde A1 < A2 < _ _ _ < A6 > A7 > A8 >_ _ _ > A11, 
ou seja, está ordenado em ordem crescente até o sexto elemento, e a partir desse elemento 
está ordenado em ordem decrescente. Dado o vetor da questão anterior, proponha
um algoritmo para ordenar os elementos.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int vet[11], temp, maior = 0;
	
	//entrada de dados 
	printf("= Vetor =\n");
	
	for (int i = 0; i < 11; i++){
		printf("Valor %i = ", i+1);
		scanf("%i", &vet[i]);		
	}
	
	//Processamento
	for (int i = 0; i < 11; i++){
		//Encontra maior valor
		if (vet[i]  > maior){
			maior = vet[i];
		}
		
		//Define termo medio
		if (vet[i] == maior && i != 5){
			temp = vet[5];
			vet[5] = maior;
			vet[i] = temp;
		}
	}
	
	int flag = 0;
	while(flag != 4){
		flag = 0;
		
		for (int i = 0; i < 4; i++){
			//Organizacao da ordem crescente
			if (vet[i] > vet[i + 1]){
				temp = vet[i];
				vet[i] = vet[i + 1];
				vet[i + 1] = temp;
				continue;
			}	
			
			//Organizacao da ordem decrescente
			if (vet[i + 6] < vet[i + 7]){
				temp = vet[i + 7];
				vet[i + 7] = vet[i + 6];
				vet[i + 6] = temp;
				continue;
			}	
			flag++;
		}
	
	}
	
	//saida de dados
	printf("\t\n= Vetor ordenado =\n\t| ");
	for (int i = 0; i < 11; i++){
		printf("%i | ", vet[i]);
	}
	
	printf("\n");
		
	return 0;
}
