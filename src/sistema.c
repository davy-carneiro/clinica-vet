#include <stdio.h>
#include <string.h>

#include "sistema.h"

void limpar_buffer (void) {
	int c;

	while ((c = getchar()) != '\n' && c != EOF);
}

int ler_numero (int *n) {
	char resto;

	if (scanf("%d%c", n, &resto) != 2) {
		limpar_buffer();
		return 0;
	}

	if (resto != '\n') {
		limpar_buffer();
		return 0;
	}

	return 1;
}

static int valida_opt_menu (int opt) {
        /* Verifica se esta no intervalo ou se eh um numero */
        if (opt < 0 || opt > MAX) {
                return 0;
        }

        // se nao for numero return -1
        return 1;
}

void menu () {
	int opt;
	int erro = 0;

	char itens[MAX][50] = {
		"Cadastrar animal",
		"Listar todos",
		"Buscar por código",
		"Alterar",
		"Excluir",
		"Consulta específica"
	};

	char itemFinaliza[50] = "Sair";

	do {
		for (int i = 1; i <= MAX; i++) {
			printf("%d - %s\n", i, itens[i - 1]);
		}

		printf("0 - %s\n", itemFinaliza);

		int r = ler_numero(&opt);

		if (r != 1) {
			printf("\nErro: Caractere invalido! Escolha um numero\n\n");
			erro = 1;
		} else if (valida_opt_menu(opt) != 1) {
			printf("\nErro: escolha um numero no intervalo!\n\n");
			erro = 1;
		}
		else {
			erro = 0;
		}	
	}
	while (erro == 1);
}

