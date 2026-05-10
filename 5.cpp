#include <stdio.h>
#include <string.h>

void chegada(char estacionamento[][10], int *tamanho, char carro[]){
	if(*tamanho < 10){
		strcpy(estacionamento[*tamanho], carro);
		(*tamanho)++;
	}else{
		printf("Estacionamento cheio!\n");
	}
}

void partida(char estacionamento[][10], int *tamanho, char carro[]){
	int i,j;
	for(i=0; i<*tamanho; i++){
		if(strcmp(estacionamento[i], carro) ==0){
			for(j=i; j<*tamanho -1; j++){
				strcpy(estacionamento[j], estacionamento[j+1]);
			}
			(*tamanho)--;
			break;
		}
	}
}

int main(){
	char estacionamento[10][10];
	int tamanho =0;
	
	chegada(estacionamento, &tamanho, "AAA");
	chegada(estacionamento, &tamanho, "BBB");
	partida(estacionamento, &tamanho, "AAA");
	
	for(int i=0; i<tamanho; i++){
		printf("%s", estacionamento[i]);
	}
	return 0;	
}