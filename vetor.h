//Aqui no vetor.h está as funções e os parâmetros para o programa entender que as funções existem.

#ifndef VETOR_H
#define VETOR_H
#include "livro.h"//Aqui está chamando o struct do livro.h

void alocarVetor(struct livro **vetor);//Declaração da função: alocar vetor.
void realocarVetor(struct livro **vetor, int novaCapacidade);//Declaração da função: realocar vetor.
void cadastrarLivro(struct livro **vetor, int *quantidade, int *capacidade);//Declaração da função: cadastrar livro.
void listarLivros(struct livro vetor[], int quantidade);//Declaração da função: listar livros.
void buscarLivros(struct livro vetor[], int quantidade);//Declaração da função: buscar livros.
void removerLivroID(struct livro vetor[], int *quantidade);//Declaração da função: remover livros.
void gerarRelatorios(struct livro vetor[], int quantidade);//Declaração da função: gerar relatórios.
#endif