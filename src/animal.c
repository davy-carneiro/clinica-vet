#include <stdio.h>
#include "animal.h"

typedef struct{

	int codigo;
        char nome[50];
        char especie[50];
        char nomeDono[50];
        int idade;
        float peso;
} Animal;


int isBlank(char valor[]){

     if(valor[0] == '\n' || valor[0] == '\0'){
       return 1;
     }

     return 0;
}

Animal *vetor(){


}
