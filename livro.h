//Aqui no livro.h fica a funções com os parâmetros para o programa entender que as funções existem.

#ifndef LIVRO_H
#define LIVRO_H

struct livro{//Declaração do struct para poder obter mais de um atributo/campo em um mesmo objeto.
     int id;//id do tipo inteiro.
     char titulo[100];//título do tipo char(string).
     char autor[100];//autor do tipo char(string).
     int ano;//ano do tipo inteiro.
     char categoria[50];//categoria do tipo char(string).

     }livro;

void dadosLivro(struct livro l1[]);//Declaração da função. O uso do ponteiro, pois, permite alterar os dados do livro l1.
void mostrarLivro(struct livro l1);//Declaração da função. Não há uso de ponteiro, pois, se trata de uma função para mostrar os dados do livro.

#endif