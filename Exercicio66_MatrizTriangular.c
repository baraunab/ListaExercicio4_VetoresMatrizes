/*66. Leia uma matriz 8 x 8 e a transforme numa matriz triangular inferior , atribuindo zero a
todos os elementos acima da diagonal principal, escrevendo-a ao final.*/
#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int l = 4, c = 4;	
	int matriz[l][c];
	int i, j;
	int maiorDiagPrinc;
	int somaDiagSecund = 0;
	
	printf("Prencha a matriz %dx%d: \n", l,c);
	for (i = 0; i < l; i++){
		for (j = 0; i < c; j++){
			printf("M[%d][%d] = ", i, j);
			scanf("%d", &matriz[i][j]);
		}
	}
	
	
	
	return 0;
}
