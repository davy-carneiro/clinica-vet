#include <stdio.h>
#include "arquivoBusca.h"

Animal buscaPorCodigo(int codigo){
	FILE *f = fopen("data/dados.txt", "r");
	Animal a;

	if(f == NULL){
	  printf("não foi possivel acessa o banco de dados");
	  a.codigo = -1;
          return a;

	}

	while(fscanf(f,"%d;%49[^;];%49[^;];%49[^;];%d;%f\n", &a.codigo, a.nome, a.especie, a.nomeDono, &a.idade, &a.peso) == 6){
	    if(a.codigo == codigo){
		fclose(f);
		return a;
	    }
	}

	fclose(f);
	a.codigo = -1;
	return a;
}
