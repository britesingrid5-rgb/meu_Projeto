//Aqui no arquivo.c fica as funções com os parâmetros e a execução do programa.

#include "arquivo.h"//Aqui no arquivo.c está chamando o arquivo.h
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Instanciando a função: salvarDadosTxt(Texto).
void salvarDadosTxt(struct livro vetor[], int quantidade){

    FILE *livros;//Declarando o arquivo livros.

    livros = fopen("livros.txt", "w");//Aqui está abrindo o arquivo livros com o uso do fopen.

    if(livros == NULL){//Verificando se é possível editar o arquivo com o comando if.
        printf("\nErro. Nao foi possivel editar o arquivo livros txt.");
        return;//Se não foi possível, encerra a função.
    }

    for(int i = 0; i < quantidade; i++){
        fprintf(livros, "%d;%s;%s;%d;%s\n",//Aqui no fprintf é para salvar todos os dados cadastrados do vetor struct livro vetor para o arquivo txt.
                vetor[i].id,
                vetor[i].titulo,
                vetor[i].autor,
                vetor[i].ano,
                vetor[i].categoria);//Salvando os dados do livro no arquivo txt com o uso do fprintf.
    }

    fclose(livros);//Fechando o arquivo livros.
}

//Instanciando a função: salvarDadosDat(binário).
void salvarDadosDat(struct livro vetor[], int quantidade){

    FILE *livros;//Declarando o arquivo livros.

    livros = fopen("livros.dat", "wb");//Aqui está abrindo o arquivo livros com o uso do fopen.

    if(livros == NULL){//Verificando se é possível editar o arquivo com o comando if.
        printf("\nErro. Nao foi possivel editar o arquivo livros dat(binario).");
        return;//Se não foi possível, encerra a função.
    }

    if(quantidade > 0){//Aqui verifica se a quantidade de livros é maior que 0, ou seja, se há pelo menos 1 livro no vetor.
        fwrite(vetor, sizeof(struct livro), (size_t)quantidade, livros);//Aqui está salvando tudo de uma só vez no arquivo binário. livros porque é nesse arquivo que irá salvar.
    }

    fclose(livros);//Fechando o arquivo.
}

//Instanciando a função: lerArquivoSalvo(Txt).
void LerArquivoSalvoTxt(struct livro **vetor, int *quantidade, int *capacidade){
    if(vetor == NULL || quantidade == NULL || capacidade == NULL || *vetor == NULL || *quantidade <= 0){//Aqui está verificando se o vetor, ou se a quantidade, ou se a capacidade do tamanho do vetor ou se o ponteiro do vetor é nulo.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    FILE *livros = fopen("livros.txt", "r");//Aqui está abrindo o arquivo txt para ler.
    if(livros == NULL){//Aqui está verificando se o arquivo livros é nulo.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    for(int i = 0; i < *quantidade; i++){
        fscanf(livros, "%d %99s %99s %d %49s",//Aqui é para o programa ler os dados que estão salvos dentro do arquivo.
               &(*vetor)[i].id,//O & para encontrar o dado salvo no arquivo.
               (*vetor)[i].titulo,
               (*vetor)[i].autor,
               &(*vetor)[i].ano,
               (*vetor)[i].categoria);
    }

    fclose(livros);//Aqui está fechando o arquivo.
}