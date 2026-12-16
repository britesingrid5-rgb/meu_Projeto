//Aqui no vetor.c fica a execução do programa com as funções e os parâmetros.

#include "vetor.h"//Aqui no vetor.c está chamando o vetor.h 
#include <stdio.h>
#include <stdlib.h>

//Instanciando as funções.
void alocarVetor(struct livro **vetor, int *cap, int *tam){//Aqui é a função de alocar o vetor com o ponteiro duplo, pois o ponteiro duplo está apontando para o endereço de memoria do ponteiro simples que aponta para o próprio vetor. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.

    if(vetor == NULL || cap == NULL || tam == NULL){//Aqui está verificando se os ponteiros recebidos pelos parâmetros são nulos.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    *vetor = malloc(10 * sizeof(struct livro));//Aqui está reservando um novo espaço de memória e alocando um novo endereço de memória no ponteiro simples que aponta para o vetor original com o uso do malloc.
  
    if(*vetor == NULL){//Aqui está verificando se a alocação do ponteiro do vetor pelo uso do malloc falhou.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    *cap = 10; *tam = 0;
    //cap:Capacidade do vetor com tamanho 10.
    //tam: Tamanho(quantidade de livros) iniciando com 0 para não dar erro de compilação.
}

void realocarVetor(struct livro **vetor, int *cap){//Aqui é a função de realocar o vetor com o uso do ponteiro duplo. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.

    if(vetor == NULL || cap == NULL){//Aqui está verificando se os ponteiro serecebidos pelos parâmetros são nulos.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    *vetor = realloc(2 * sizeof(struct livro) * sizeof(int));//Aqui está adicionando um espaço de memória e alocando no ponteiro simples que está pontando para o vetor original com o uso do realloc. Está sendo usado o realloc porque o realloc aumenta e diminui o espaço de endereço de memória de um inteiro.

    if(*vetor == NULL || *cap == NULL){//Aqui está verificando se o realoc do ponteiro do vetor pelo uso do realloc falhou.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    *cap = 20;//Aqui está atualizando o valor da capacidade do vetor.

}

void cadastrarLivro(struct livro vetor[], int *tam, int *cap){//Aqui é a função de cadastrar dados do vetor livro.

    if(vetor == NULL || tam == NULL || cap == NULL){//Aqui está verificando se os ponteiros recebeidos pelos parâmetros são nulos.
       return;//Se o if for verdeiro, encerra o programa.
    }

    *tam = 0;

    printf("\nInforme o tamanho(a quantidade de livros: ");
    scanf("%d", &tam);//Aqui está lendo o tamanho atual do vetor.

    for(int i = 0; i < tam; i++){//Aqui está cadastrando os livros do vetor normalmente.
        printf("\nInforme o id do livro do vetor: ");
        scanf("%d", &vetor[i].id);

        printf("\nInforme o titulo do livro do vetor: ");
        fgets(vetor[i].titulo, sizeof(vetor[i].titulo), stdin);

        printf("\nInforme o autor do livros do vetor: ");
        fgets(vetor[i].autor, sizeof(vetor[i].autor), stdin);

        printf("\nInforme o ano do livro do vetor: ");
        scanf("%d", &vetor[i].ano);

        printf("\nInforme a categoria do livro do vetor: ");
        fgets(vetor[i].categoria, sizeof(vetor[i].categoria), stdin);
    
    
        if(*tam > *cap){//Aqui está verificando de o tam(quantidade de livros) é maior que a capacidade do vetor.
         realocarVetor(vetor, &cap);//Se o if for verdadeiro, o if chamará a função realocarVetor. Para assim poder aumentar a capacidade do vetor.
    
      for(int i = 0; i < 1; i++){//Aqui está cadastrando os dados dos livros do vetor se foi realocado.
          printf("\nInforme o id do livro do vetor: ");
          scanf("%d", &vetor[i].id);

          printf("\nInforme o titulo do livro do vetor: ");
          fgets(vetor[i].titulo, sizeof(vetor[i].titulo), stdin);

          printf("\nInforme o autor do livros do vetor: ");
          fgets(vetor[i].autor, sizeof(vetor[i].autor), stdin);

          printf("\nInforme o ano do livro do vetor: ");
          scanf("%d", &vetor[i].ano);

          printf("\nInforme a categoria do livro do vetor: ");
          fgets(vetor[i].categoria, sizeof(vetor[i].categoria), stdin);
      
        ((*cap)++);//Aqui está aumentando a capacidade de cadastrar livros no vetor.
        }
    } else if(tam <= cap && tam != 0){//Aqui está verificando se o tamanho do vetor é menor que a capacidade e diferente de 0. 
      for(int i = 0; i < tam; i++){//Aqui está cadastrando os dados dos livros do vetor.
          printf("\nInforme o id do livro do vetor: ");
          scanf("%d", &vetor[i].id);

          printf("\nInforme o titulo do livro do vetor: ");
          fgets(vetor[i].titulo, sizeof(vetor[i].titulo), stdin);

          printf("\nInforme o autor do livros do vetor: ");
          fgets(vetor[i].autor, sizeof(vetor[i].autor), stdin);

          printf("\nInforme o ano do livro do vetor: ");
          scanf("%d", &vetor[i].ano);

          printf("\nInforme a categoria do livro do vetor: ");
          fgets(vetor[i].categoria, sizeof(vetor[i].categoria), stdin);
      }   
    } else {
        return;//Se não for nenhuma dessa opções, encerra o programa.
    }
    }

    for(int i = 0; i < tam; i++){
        printf("\nInforme o id da posicao %d do vetor: ", i + 1);//Aqui está pedindo para o usuário informar os IDs cadastrados do vetor.
        scanf("%d", &vetor[i].id);//Aqui está lendo somente os IDs do vetor.
    
    if(vetor[i].id == vetor[i].id){//Aqui está verificando se os IDs são iguais.
         return;
    }
    }
}
        
void listarLivros(struct livro vetor[], int tam){

    if(vetor == NULL || tam <= 0){//Aqui está verificando se o vetor é nulo ou se o tamanho(quantidade de livros) é menor ou igual a 0.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    int listar = 0

    printf("\nDeseja listar os livros por ano: 1 ou por titulo: 2?: ");
    scanf("%d", &listar);
  
    if(listar == 1){//Aqui está verificando se vai listar por ano de publicação.
       printf("\nListe os livros pelo ano: ");
        for(int i = 0; i < tam; i++){

        if(scanf("%d", &vetor[i].ano)){
           printf("\nlivro: %d %99s %99s %d %49s", vetor[i].id, vetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);
        }
    }
} else if(listar == 2){//Aqui está verificando se vai listar os livros pelo título.
    printf("\nListe os livros pelo titulo: ");
     for(int i = 0; i < tam; i++){

        if(scanf("%d", &vetor[i].titulo)){
            printf("\nLivro: %d %99s %99s %d %49s", vetor[i].id, vetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);
        }
     }
} else {
    return;
} 
}

void buscarLivros(struct livro vetor[], int tam){

    if(vetor == NULL || tam <= 0){//Aqui está verificando se há livros para serem buscados.
        return;//Se o if for veradeiro, encerra o programa.
    }

    int buscar = 0;

    printf("\nA busca é pelo titulo: 1, pelo autor: 2 ou pela categoria: 3 ");
    scanf("%d", &buscar);

   if(buscar == 1){
      printf("\nA busca sera pelo titulo: ");

      for(int i = 0; i < tam; i++){
          if(scanf("%d", &vetor[i].titulo)){
             printf("\nLivro: %d %99s %99s %d %49s", vetor[i].id, vetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);
          }
      }
   } else if(buscar == 2){
      printf("\nA busca sera pelo autor: ");

      for(int i = 0; i < tam; i++){
          if(scanf("%d", &vetor[i].autor)){
             printf("\nLivro: %d %99s %99s %d %49s", vetor[i].id, vetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);
          }
      }
} else if(buscar == 3){
    printf("\nA busca sera feita pela categoria: ");

    for(int i = 0; i < tam; i++){

        if(scanf("%d", &vetor[i].categoria)){
            printf("\nLivro: %d %99s %99s %d %49s", vetor[i].id, vetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);
        }
    }
} else {
    return;
}

}

void removerLivroID(struct livro vetor[], int *tam){

    if(vetor == NULL || tam == NULL){
        return;
    }

    int id = 0;

    printf("\nInforme o id que sera removido: ");
    scanf("%d", &id);

    for(int i = 0; i < *tam; i++){
        if(id != vetor[i].id){
          printf("\nId nao encontrado.");
          return;
        } else if(id == vetor[i].id){
            vetor[i].id == NULL;
         ((*tam)--);//Aqui está diminuindo o valor do tamanho.
        }
    }

    for(int i = 0; i < 1; i++){
        printf("\nId removido: %d", vetor[i].id);//Aqui imprime o id removido.
    }
}

void gerarRelatorios(struct livro vetor[], int tam){

    if(vetor == NULL || tam <= 0){
        return;
    }

    int qtde = 0;//Aqui é a declaração da variável qtde.

    for(int i = 0; i < tam; i++){
             qtde++;//Aqui está contando a quantidade total dos livros cadastrados.
    }
    
    printf("Total de livros: %d", qtde);//Imprimindo a quantidade total dos livros cadastrados.

    int contador = 0;//Declarando a variável contador.

    for(int i = 0; i < tam; i++){
        if(vetor[i].categoria){
             contador++;//Aqui está contando a quantidade dos livros por categoria.
        }
    }

    printf("\nTotal de livros por categorias: %d", contador);//Imprimindo a quantidade de livros por categoria.

     int maior = 0;//Declarando a variável maior.
     int menor = 0;//Declarando a variável menor.
     int recente = 0;
     int antigo = 0;

    for(int i = 0; i < tam; i++){

        if(vetor[i].ano > maior){//Aqui está verificando qual dos livros cadastrados é o mais recente.
           maior = vetor[i].ano;
        }

           recente = maior;//Aqui a variável recente recebe o ano mais recente de publicação.

        if(vetor[i].ano < menor){//Aqui está verificando qual dos livros cadastrados é o mais antigo.
           menor = vetor[i].ano; 
        }

           antigo = menor;//Aqui a variável antigo recebe o ano mais antigo de publicação.
    }

    for(int i = 0; i < 1; i++){
        printf("\nLivro mais recente e o mais antigo: %d %d", recente, antigo);//Aqui está imprindo o livro mais recente e o mais antigo.
    }

}