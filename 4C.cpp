#include <stdio.h>

void removerAposN(int fila[], int tamanho, int n){
	for(int i=0; i<n-1; i++){
		printf("%d", fila[i]);
	}
	printf("\n");
}

int main(){
	int fila[] = {1,2,3,4,5};
	removerAposN(fila, 5,4);
	return 0;
}