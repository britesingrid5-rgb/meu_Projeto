//Aqui no livro.h fica a funções com os parâmetros para o programa entender que as funções existem.

#ifndef LIVRO_H
#define LIVRO_H

struct livro{//Declaração do struct para poder armazenar várias informações em um mesmo objeto.
     int id;//Aqui declara o campo/atributo(id) do tipo inteiro, pois o id especifica o determinado livro.
     char titulo[100];//Aqui declara o campo/atributo(titulo) do tipo char, pois o titulo se refere à uma string de caracter.
     char autor[100];//Aqui declara o campo/atributo(autor) do tipo char, pois o autor se refere à uma string de caracter.
     int ano;//Aqui declara o campo/atributo(ano) do tipo inteiro, pois o ano se refere ao ano de publicação do livro.
     char categoria[50];//Aqui declara o campo/atributo(categoria) do tipo char, pois a categoria se refere à uma string de caracter.
}livro;//Aqui confirma o objeto livro.

void dadosLivro(struct livro *l1);//Declaração da função: ler dados de um livro. O uso do ponteiro para poder modificar os dados do livro l1.
void mostrarLivro(struct livro l1);//Declaração da função: mostrar um livro.//Aqui não se usa ponteiro, pois essa função serve apenas para mostrar os dados do livro l1.

#endif