#include <stdio.h>

void removerNmanter(int fila[], int tamanho, int n){
	for(int i=0; i<tamanho; i++){
		if(i !=n -1);
		printf("%d", fila[i]);
	}
	printf("\n");
}

int main(){
	int fila[] = {1,2,3,4,5};
	removerNmanter(fila, 5,4);
	return 0;
}