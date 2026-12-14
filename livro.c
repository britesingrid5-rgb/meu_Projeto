//Aqui no livro.c fica a execução do programa, as funções e os parâmetros.

#include "livro.h"//Aqui no livro.c está chamando o livro.h.
#include <string.h>
#include <stdio.h>

//Instancindo a função dadosLivro.
void dadosLivro(struct livro l1[]){//Aqui se declara struct livro l1, pois, se trata de um único livro.

    for(int i = 0; i < 1; i++){
       printf("\nInforme o titulo do livro l1: ");//Aqui está pedindo para o usuário informar o título do livro l1.
       fgets(l1[i].titulo, sizeof(l1[i].titulo), stdin);//Aqui está lendo os dados armazenados do livro l1 pelo uso do struct.
       
       printf("\nInforme o autor do livro l1: ");//Aqui está pedindo para o usuário informar o autor do livro l1.
       fgets(l1[i].autor, sizeof(l1[i].autor), stdin);
      
       printf("\nInforme a categoria do livro l1: ");//Aqui está pedindo para o usuário informar a categoria do livro l1.
       fgets(l1[i].categoria, sizeof(l1[i].categoria), stdin);
       
       printf("\nInforme o id do livro l1: ");//Aqui está pedindo para o usuário informar o id do livro l1.
       scanf("%d", &l1[i].id);
       
       printf("\nInforme o ano do livro l1: ");//Aqui está pedindo para o usuário informar o ano do livro l1.
       scanf("%d", &l1[i].ano);//Aqui termina a leitura dos dados.
    }
}

void mostrarLivro(struct livro l1[]){//Função para mostrar dados do livro l1.

   for(int i = 0; i < 1; i++){
      
       if(l1 == NULL){//Aqui está verificando se o ponteiro do livro l1 é nulo.
          return;//Se o if for verdadeiro, encerra o programa.
       }
   } 

   for(int i = 0; i < 1; i++){ 
    printf("\nTitulo do livro: %s", l1[i].titulo);//Aqui está imprindo os dados do livro l1.
    printf("\nAutor do livro: %s", l1[i].autor);
    printf("\nCategoria do livro: %s", l1[i].categoria);
    printf("\nID do livro: %d", l1[i].id);
    printf("\nAno de publicacao do livro: %d", l1[i].ano);//Aqui é a finalização dos dados do livro l1.
   }
//Obs: O l1 é apenas um "apelido" desse livro. Um único livro nesse ficheiro. l1.campo.
}