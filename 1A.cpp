#include <stdio.h>


void removerSegundoEdescartar(int fila[], int tamanho){
	for(int i=0; i<1; i++){
		printf("%d", fila[i]);
	}
	printf("\n");
}
int main(){
	int fila[] = {1,2,3,4,5};
	removerSegundoEdescartar(fila, 5);
	return 0;
}