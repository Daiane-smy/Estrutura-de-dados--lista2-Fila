#include <stdio.h>

int inserirOrdenado(char fila[], int *tamanho, char letra){
	if(*tamanho ==0 || fila[*tamanho-1] <letra){
		fila[*tamanho] = letra;
		(*tamanho)++;
		return 1;
	}
	return 0;
}

int main(){
	char fila[10];
	int tamanho = 0;
	
	if(inserirOrdenado(fila, &tamanho, 'A'))
	printf("A inserida\n");
	if(!inserirOrdenado(fila, &tamanho, 'A'))
	printf("A rejeitada\n");
	if(inserirOrdenado(fila, &tamanho, 'C'))
	printf("C inserida\n");
	
	return 0;
	
	
}