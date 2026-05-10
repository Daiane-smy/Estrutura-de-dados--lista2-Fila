#include <stdio.h>

void removerSegundoManter(int fila[], int tamanho){
	for(int i=0; i<tamanho; i++){
		if(i !=1); 
		printf("%d", fila[i]);
	}
	printf("\n");
}

int main(){
	int fila[] = {1,2,3,4,5};
	removerSegundoManter(fila, 5);
	return 0;
}