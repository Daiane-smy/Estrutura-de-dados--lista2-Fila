#include <stdio.h>
#include <string.h>

void removerCarro(char estacionamento[][10], int *tamanho, char placa[]){
	int i,j;
	for(i=0; i< *tamanho; i++){
		if(strcmp(estacionamento[i], placa) ==0){
			for(j=i; j<*tamanho -1; j++){
				strcpy(estacionamento[j], estacionamento[j+1]);
			}
			(*tamanho)--;
			break;
		}
	}
}

int main(){
	char estacionamento[10][10] = {"AAA", "BBB", "CCC"};
	int tamanho = 3;
	
	removerCarro(estacionamento, &tamanho, "BBB");
	
	for(int i=0; i<tamanho; i++){
		printf("%s", estacionamento[i]);
	}
	return 0;	
}