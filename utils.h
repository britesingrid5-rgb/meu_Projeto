//Aqui no utils.h ficam as funcoes de apoio para o programa entender que elas existem.

#ifndef UTILS_H//Aqui está dizendo que o UTILS_H ainda não foi definido.
#define UTILS_H//Aqui já define o UTILS_H para dar início as funções.

void limparTeclado(void);//Declaração da função: limpar teclado. O void como parâmetro, pois não precisa de nenhuma variável para a execução da função.
void pausarTela(void);//Declaração da função: pausar tela. O void como parâmetro, pois não presica de nenhuma variável para a execução da função.

//Obs: A função limparTeclado serve para limpar o buffer, ou seja, os caracteres que sobraram da entrada(leitura). "scanf". Ou seja, os códigos que não será mais preciso usar naquele momento.
//Obs: A função pausarTela serve para que o programa deixe o usuário ler a execução do programa e só deve continuar somente depois que o usuário presionar "Enter".
#endif