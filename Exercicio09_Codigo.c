/*9. Faça um programa que leia um vetor de cinco posições para números reais e, depois, um
código inteiro. Se o código for zero, finalize o programa; se for 1, mostre o vetor na ordem
direta; se for 2, mostre o vetor na ordem inversa. Caso, o código for diferente de 1 e 2
escreva uma mensagem falando que o código é inválido.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	int vet[5], op;
	
	//Entrada de dados
	
	printf("Preencha o vetor com 5 valores:\n"); 
	for (int i = 0; i < 5; i++){
		printf("vet[%d] = ", i+1);
		scanf("%d", &vet[i]);
	}
	
	//Processamento e saida de dados
	printf("\n\t1 - Ordem Direta \n\t2 - Ordem Inversa");
	printf("\n\nSelecione uma opcao: ");
	scanf("%d", &op);
	
	switch (op){
		case 1: 
			//Ordem direta
			if (op == 1){
				printf("\n= Ordem Direta =\n");
				for (int i = 0; i < 5; i++){
					printf("\t%d", vet[i]);
				}
			}
			break;
		
		case 2: 
			//Ordem inversa
			if (op == 2){
				printf("\n= Ordem Inversa =\n");
				for (int i = 5; i  0; i--){
					printf("\t%d", vet[i]);
				}
			}
			break;
		
		default: printf("\nCodigo invalido!!!");
	}
	
	return 0;
}
