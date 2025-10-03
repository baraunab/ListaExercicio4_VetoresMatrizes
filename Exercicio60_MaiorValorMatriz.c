/*60. Leia uma matriz 10 x 10 e escreva a localização (linha e a coluna) do maior valor.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int l = 3, c = 3;
	int matriz[l][c];
	int i, j;
	int maior, linhaMaior = 0, colunaMaior = 0;
	
	//Entrada de dados - leitura da matriz
	printf("Digite os elementos da da matriz 10x10\n");
	for (i = 0; i < l; i++){
		for (j = 0; j < c; j++){
			printf("M[%d][%d] = ", i, j);
			scanf("%d", &matriz[i][j]);
		}
	}
	
	//Inicializacao maior com o primeiro elemento da matriz
	for (i = 0; i < l; i++){
		for (j = 0; j < c; j++){
			if (matriz[i][j] > maior){
				maior = matriz[i][j];
				linhaMaior = i;
				colunaMaior = j;
			}
		}
	}
	
	printf("\nMaior valor = %d\n", maior);
	printf("Localizacao -> Linha: %d | Coluna: %d\n", linhaMaior, colunaMaior);
	return 0;
}
