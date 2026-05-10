#include <stdio.h>
#include <string.h>

#define MAX_ACOES 10
#define MAX_PROGRAMAS 5

typedef struct{
	char acoes[MAX_ACOES][20];
	int topo;
}Programa;
typedef struct{
	Programa programas[MAX_PROGRAMAS];
	int frente, tras;
}Sistema;

void inserirPrograma(Sistema *s, Programa p){
	s->programas[s->tras] =p;
	s->tras++;
}
void removerPrograma(Sistema *s){
	Programa p = s->programas[s->frente];
	s->frente++;
	while(p.topo>0){
		printf("%s\n", p.acoes[--p.topo]);
	}
}
void inserirAcao(Programa *p, char acao[]){
	if(p->topo < MAX_ACOES){
		strcpy(p->acoes[p->topo++], acao);
	}
}
void removerAcao(Programa *p){
	if(p->topo >0) p->topo--;
}
int main(){
	Sistema s= {.frente=0, .tras=0};
	Programa p1= {.topo=0};
	
	inserirAcao(&p1, "Abrir arquivo");
	inserirAcao(&p1, "Salvar arquivo");
	
	inserirPrograma(&s, p1);
	removerPrograma(&s);
	
	return 0;
}