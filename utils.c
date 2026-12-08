//Aqui no utils.c fica a execucao das funcoes de apoio.

#include "utils.h"//Aqui no utils.c está chamando o utils.h.
#include <stdio.h>//Aqui é nessa biblioteca "<stdio.h>" serve para poder chamar o "printf" para poder ser usado aqui no "utils.h".

void limparTeclado(void){
    int ch;//Variável para ler os caracteres que sobraram no teclado.
    while((ch = getchar()) != '\n' && ch != EOF){//Descarta o que sobrou até o Enter ou fim da entrada.
    }
}

void pausarTela(void){//Espera o usuário apertar Enter antes de voltar ao menu.
    printf("\nPressione Enter para continuar...");
    getchar();//Aqui na função "getchar" está lendo cada caracter do stdin.
}