/*5. Faça um programa para ler a nota da prova de 15 alunos e calcule e imprima a média geral.
Obs.: Tente fazer o programa usando funções, usando uma função para ler as notas e outra para calcular a média.*/

#include <stdio.h>

int main (){
	//Declaracao de variaveis
	float notas[15], m;
	
	//Entrada de dados
	for (int i = 0; i < 15; i++){
		printf("Infome a nota %i: ", i+1);
		scanf("%f", &notas[i]);
		
		m = m + notas[i];
	}
	m /= 15;
	
	printf("\nMedia Geral: %.2f", m);
	
	return 0;
}
