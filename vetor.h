//Aqui no vetor.h está as funções e os parâmetros para o programa entender que as funções existem.

#ifndef VETOR_H
#define VETOR_H
#include "livro.h"//Aqui está incluindo o livro.h, o primeiro livro a ser declarado.

void alocarVetor(struct livro **vetor, int tam, int cap);//Declaração da função: alocar vetor.
void realocarVetor(struct livro **vetor, int tam);//Declaração da função: realocar vetor.
void cadastrarLivro(struct livro *vetor, int tam, int cap);
void listarLivros(struct livro novoVetor[], int tam);//Declaração da função: listar livros.
void buscarLivros(struct livro vetor[], int tam);//Declaração da função: buscar livros.
void removerLivroID(struct livro *vetor, int tam, int cap);//Declaração da função: remover livros.
void gerarRelatorios(struct livro *vetor, int tam);//Declaração da função: gerar relatórios.
#endif