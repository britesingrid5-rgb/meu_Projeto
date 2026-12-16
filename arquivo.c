//Aqui no arquivo.c fica as funções com os parâmetros e a execução do programa.

#include "arquivo.h"//Aqui no arquivo.c está chamando o arquivo.h
#include <stdio.h>
 
//Instanciando a função: salvarDadosTxt(Texto).
void salvarDadosTxt(struct livro vetor[], int tam){

    if(vetor == NULL || tam == NULL){//Aqui está verificando se o vetor ou se o tam(quantidade de livros) é nulo.
      return;//Se o if for verdadeiro, encerra o programa.
    }

    FILE *livros;//Declarando o arquivo livros.

    livros = fopen("livros.txt", "w");//Aqui está abrindo o arquivo livros com o uso do fopen.

   if(livros == NULL){//Verificando se é possível editar o arquivo com o comando if.
      printf("\nErro. Nao foi possivel editar o arquivo livros txt.");
      return;//Se não foi possível, encerra o programa.
   }

    for(int i = 0; i < tam; i++){
        if(scanf("%d", &vetor[i].id)){//Leitura dos dados dos livros vetor.
           fprintf(livros, "%d", vetor[i].id);//Salvando os dados do livro no arquivo txt com o uso do fprintf.
        }

        if(fgets(vetor[i].titulo, sizeof(vetor[i].titulo), stdin)){
           fprintf(livros, "%s", vetor[i].titulo); 
        }

        if(fgets(vetor[i].autor, sizeof(vetor[i].autor), stdin)){
           fprintf(livros, "%s", vetor[i].autor); 
        }

        if(scanf("%d", &vetor[i].ano)){
           fprintf(livros, "%d", vetor[i].ano); 
        }

        if(fgets(vetor[i].categoria, sizeof(vetor[i].categoria), stdin)){//Término da leitura.
           fprintf(livros, "%s", vetor[i].categoria);//Término do fprintf. 
        }
    }

    fclose(livros);//Fechando o arquivo livros.
}

//Instanciando a função: salvarDadosDat(binário).
void salvarDadosDat(struct livro vetor[], int tam){

    if(vetor == NULL || tam == NULL){
       return;
    }

    FILE *livros;//Declarando o arquivo livros.

    livros = fopen("livros.dat", "wb");//Aqui está abrindo o arquivo livros com o uso do fopen.

   if(livros == NULL){//Verificando se é possível editar o arquivo com o comando if.
      printf("\nErro. Nao foi possivel editar o arquivo livros dat(binario).");
      return 1;//Se não foi possível, encarra o programa.
   }

   //Terminar o código.

   fclose(livros);//Fechando o arquivo.
}

//Instanciando a função: lerArquivoSalvo(Txt).
void LerArquivoSalvoTxt(struct livro vetor[], int *tam, int *cap){

   if(vetor == NULL || tam == NULL || cap == NULL){//Aqui está verificando se o vetor, ou o tam(quantidade de livros), ou a capacidade são nulos.
      return;//Se o if for verdadeiro, encerra o programa.
   }

   FILE *livros;//Declarando o arquivo livros.

    livros = fopen("livros.txt", "r");//Aqui está abrindo o arquivo livros com o uso do fopen.

   if(livros == NULL){//Verificando se é possível ler o arquivo com o comando if.
      printf("\nErro. Nao foi possivel ler o arquivo livros txt.");
      return 1;//Se não foi possível, encerra o programa.
   }

   for(int i = 0; i < tam; i++){
       fscanf(livros, "%d", &vetor[i].id);//Lendo o arquivo salvo em txt com o uso do fscanf.
       fscanf(livros, "%99s", vetor[i].titulo);
       fscanf(livros, "%99s", vetor[i].autor);
       fscanf(livros, "%d", &vetor[i].ano);
       fscanf(livros, "%49s", vetor[i].categoria);//Término da leitura.
   }

   int contador = 0;

   for(int i = 0; i < tam; i++){
      
      if(fscanf(livros, "%d", &vetor[i].id)){
         if(sfacnf("%99s", vetor[i].titulo)){
            if(sfcanf("%99s", vetor[i].autor)){
               if(fscanf("%d", &vetor[i].ano)){
                  if(fscanf("%49s", vetor[i].categoria)){
                       contador++;//Aqui está contando quantos livros há no arquivo livros Txt.
                  }
               }
            }
         }
      }
   }

   printf("\nQuantidade de livros: %d", contador);

    fclose(livros);//Fechando o arquivo.
}