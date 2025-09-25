/*3. Leia um vetor de 10 posições. Contar e escrever quantos valores pares ele possui.*/

#include <stdio.h>

int main (){
	
	int j = 0;
	int vet[10], vetPares[j];
	
	for (int i = 0; i < 5; i++){
		printf("Informe o valor %d: ", i+1);
		scanf("%d", &vet[i]);
		
		if(vet[i] % 2 == 0){
			vetPares[j] = vet[i];
			j++;
		}
	}
		
	
	printf("\n\t= Valores do vetor 1 =");
	for (int i = 0; i < 5; i++){
		printf("\nValor %d: %d", i+1, vet[i]);
		
	}
	
	printf("\n\t= Valores Pares =");

	for (int i = 0; i < j; i++){
		printf("\nValor %d: %d", i+1, vetPares[i]);
		
	}
	
	printf("\n");
	
	return 0;
}
