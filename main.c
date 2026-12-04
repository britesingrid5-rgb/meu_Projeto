//Aqui no main.c é o menu principal onde fica o console e as variáveis declaradas.

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>//Aqui é a função onde fica o "malloc", o "realloc", o "free", etc.
#include "livro.h"//Aqui está obtendo tanto o livro.c, quanto o livro.h para poder fazer a execução do programa.
#include "vetor.h"//Aqui está obtendo tanto o vetor.c, quanto o vetor.h para poder fazer a execução do programa.
#include "arquivo.h"//Aqui está obtendo tanto o arquivo.c, quanto o arquivo.h para poder fazer a execução do programa.
#include "utils.h"//Aqui está obtendo as funções de apoio de utils.h.

int main(){

   struct livro *vetor = NULL;//Aqui está declarando o ponteiro para o vetor dinâmico. O NULL inicializa o ponteiro.
   int quantidade = 0;//Quantidade atual de livros cadastrados.
   int capacidade = 10;//Capacidade inicial alocada no vetor.

   alocarVetor(&vetor);//Aqui está chamando a função "alocarVetor" com o parâmetro &vetor para o menu principal obter a execução da função. O nome da função para chamar a função que está fazendo a execução do programa e o parâmetro como ligação da função para o programa permitir que a função faça a execução devidamente. Que seria alocar o vetor com o uso do malloc.
   if(vetor == NULL){//Aqui está verificando se deu erro ao alocar o vetor inicial.
       printf("\nErro ao alocar memoria inicial.");
       return 1;//Se o if for verdadeido, encerra o programa.
   }

   LerArquivoSalvoTxt(&vetor, &quantidade, &capacidade);//Carrega dados salvos ao iniciar o programa.

   int opcao = 0;//Declarando a variável opção do tipo(int).

   //Instanciando o menu.
   //O uso do while para o menu continuar executando até chegar na opção 9: Sair.
      //Iniciando o menu.
      printf("\n--------Menu-------");
      printf("\n1:Cadastrar livro.");
      printf("\n2:listar todos os livros.");
      printf("\n3:Buscar livros.");
      printf("\n4:Remover livros por id.");
      printf("\n5:Salvar dados em arquivo texto.(livro.txt).");
      printf("\n6:Salvar dados em arquivo binario.(livro.dat).");
      printf("\n7:Carregar dados de arquivo ao iniciar.");
      printf("\n8:Gerar relatorios.");
      printf("\n9:Sair.");
      printf("\nEscolha uma opcao: ");
      if(scanf("%d", &opcao) != 1){//Leitura do menu.
          limparTeclado();
          opcao = 0;//Aqui está amntendo a opcao inicializada com 0.
      }
      limparTeclado();

      while(opcao != 9){
      switch(opcao){
         case 1:
         cadastrarLivro(&vetor, &quantidade, &capacidade);//Função cadastrar livro do vetor.
         pausarTela();
         break;

         case 2:
         listarLivros(vetor, quantidade);//Função listar livros do vetor.
         pausarTela();
         break;

         case 3:
         buscarLivros(vetor, quantidade);//Função buscar livros do vetor.
         pausarTela();
         break;

         case 4:
         removerLivroID(vetor, &quantidade);//Função remover livros do vetor.
         pausarTela();
         break;

         case 5:
         salvarDadosTxt(vetor, quantidade);//Função salvar dados dos livros do vetor em arquivo.txt.
         pausarTela();
         break;

         case 6:
         salvarDadosDat(vetor, quantidade);//Função salvar dados dos livros do vetor em arquivo binário.
         pausarTela();
         break;

         case 7:
         LerArquivoSalvoTxt(&vetor, &quantidade, &capacidade);//Função ler os dados do arquivo salvo.
         pausarTela();
         break;

         case 8:
         gerarRelatorios(vetor, quantidade);//Função gerar relatórios do vetor.
         pausarTela();
         break;

         case 9: {
         char resposta = 'n';
         printf("\nDeseja salvar as alteracoes antes de encerrar o sistema e liberar a memoria utilizada? (s/n): ");
         scanf(" %c", &resposta);
         limparTeclado();
         if(tolower((unsigned char)resposta) == 's'){
             salvarDadosTxt(vetor, quantidade);
             salvarDadosDat(vetor, quantidade);
         }
         break;
         }

         default:
         printf("\nOpcao invalida.");
         pausarTela();
         break;
      }
      opcao++;
   }

   free(vetor);//Aqui está sendo liberado com o uso do free o que foi usado pela alocação do vetor.
   return 0;//Encerramento do programa.
}