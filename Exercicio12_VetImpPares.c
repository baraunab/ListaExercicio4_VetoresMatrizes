/*12. Leia 10 números inteiros e armazene em um vetor v. Crie dois novos vetores v1 e v2. Copie
os valores ímpares de v para v1, e os valores pares de v para v2. Note que cada um dos
vetores v1 e v2 têm no máximo 10 elementos, mas nem todos os elementos são utilizados.
No final escreva os elementos UTILIZADOS de v1 e v2.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int v[10], v1[10], v2[10];
	int j = 0, k = 0;
	
	//Entrada de dados
	printf("Informe os valores de V: ");
	
	for (int i = 0; i < 10; i++){
		printf("\nV[%d] = ", i);
		scanf("%d", &v[i]);
		
		//Processamento
		if (v[i] % 2 == 0){
			v1[j] = v[i];
			j++;
		} else {
			v2[k] = v[i];
			k++;
		}
	}
	
	//Saida de dados
	printf("= Vetor =\n");
	for (int i = 0; i < 10; i++){
		printf("\t%d", v[i]);
	}
	
	//Pares
	printf("\n= Valores Pares =\n");
	for (int i = 0; i <  j; i++){
		printf("\t%d", v1[i]);
	}
	
	//Impares
	printf("\n= Valores Impares =\n");
	for (int i = 0; i < k; i++){
		printf("\t%d", v2[i]);
	}
	
	printf("\n");
	
	return 0;
}
