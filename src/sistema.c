#include <stdio.h>
#include <string.h>

#include "sistema.h"

void limpar_buffer () {
	int c;

	while ((c = getchar()) != '\n' && c != EOF);
}

static int valida_opt_menu (int opt) {
        /* Verifica se esta no intervalo ou se eh um numero */
        if (opt < 1 || opt > MAX) {
                return 0;
        }

        // se nao for numero return -1
        return 1;
}

void menu () {
	int opt;

	char itens[MAX][50] = {
		"Cadastrar animal",
		"Editar animal",
		"Buscar animal",
		"Sair"
	};

	do {
		for (int i = 1; i <= MAX; i++) {
			printf("%d- %s\n", i, itens[i - 1]);
		}

		scanf("%d", &opt);

		if (valida_opt_menu(opt) != 1) {
			printf("\nErro: escolha um numero no intervalo!\n\n");
		}	
	}
	while (valida_opt_menu(opt) != 1);
}

