//Aqui no vetor.c fica a execução do programa com as funções e os parâmetros.

#include "vetor.h"//Aqui no vetor.c está chamando o vetor.h 
#include <stdio.h>
#include <stdlib.h>

//Instanciando as funções.
void alocarVetor(struct livro **vetor, int tam, int cap){//Aqui é a função de alocar o vetor com o ponteiro duplo, pois o ponteiro duplo está apontando para o endereço de memoria do ponteiro simples que aponta para o próprio vetor. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.

    *vetor = malloc(10 * sizeof(struct livro));//Aqui está reservando um novo espaço de memória e alocando um novo endereço de memória no ponteiro simples que aponta para o vetor original com o uso do malloc.

    tam = 0;

    cap = 0;
}

void realocarVetor(struct livro **vetor, int tam){//Aqui é a função de realocar o vetor com o uso do ponteiro duplo. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.

    *vetor = realloc(2 * sizeof(struct livro));//Aqui está adicionando um espaço de memória e alocando no ponteiro simples que está pontando para o vetor original com o uso do realloc. Está sendo usado o realloc porque o realloc aumenta e diminui o espaço de endereço de memória de um inteiro.

    tam = vetor;//Aqui o tamanho está recebendo o novo vetor que foi realocado.
}

void cadastrarLivro(struct livro *vetor, int tam, int cap){//Aqui é a função de cadastrar dados do vetor livro.

    if(vetor != NULL || tam != NULL || cap != NULL){//Aqui está verificando se são nulos.
 
        for(int i = 0; i < tam; i++){//Aqui está percorrendo todos os livros que irão ser cadastrados.
        printf("\nInforme o id do livro do vetor: ");//Aqui está pedindo para o usuário informar o id do livro do vetor.
        scanf("%d", &novoVetor[i].id);//Aqui é a leitura dos dados do vetor de livros.
        
        printf("\nInforme o titulo do livro do vetor: ");//aqui está pedindo para o usuário informar o título do vetor.
        fgets(novoVetor[i].titulo, sizeof(novoVetor[i].titulo), stdin);
        
        printf("\nInforme o autor do livro do vetor: ");//Aqui está pedindo apara o usuário informar o autor do livro do vetor.
        fgets(novoVetor[i].autor, sizeof(novoVetor[i].autor), stdin);
        
        printf("\nInforme o ano do livro do vetor: ");//Aqui está pedindo apara o usuário informar o ano do livro do vetor.
        scanf("%d", &novoVetor[i].ano);
        
        printf("\nInforme a categoria do livro do vetor: ");//Aqui está pedindo para o usuário informar  a categoria do livro do vetor.
        fgets(novoVetor[i].categoria, sizeof(novoVetor[i].categoria), stdin);//Aqui termina a leitura do dados.
    
    //Obs:Aqui nesse ficheiro declara struct livro vetor, pois, agora se trata dos dados do livro de um vetor.
    }
} else {
    return;
}

    for(int i = 0; i < 1; i++){

        if(novoVetor[i].id == 1 && novoVetor[i].id == 2 && novoVetor[i].id == 3 && novoVetor[i].id == 4 && novoVetor[i].id == 5 && novoVetor[i].id == 6 && novoVetor[i].id == 8 && novoVetor[i].id == 9 && novoVetor[i].id == 10 && novoVetor[i].id == 11 && novoVetor[i].id == 12){//Aqui está verificando se há a existência de IDs iguais.
           if(novoVetor[i].id == novoVetor[i].id){
              printf("\nHá existencia de IDs iguais.");
           } else {
              printf("\nNão há ids iguais.");
           }
        }
    }
 
}

void listarLivros(struct livro vetor[], int tam){

    if(novoVetor == NULL || novoTam == NULL){
        return;
    }

    int lt = 0, la = 0;

    //Obs: lt -> títulos do livros/ la -> anos dos livros. 

    printf("\nDeseja listar os livros por titulo: 0 ou por ano: 1? ");
    scanf("%d %d", &lt || &la);

    int ano[12];

    char titulo[800];

    if(la){//Aqui está verificando se vai listar por ano de publicação.
    for(int i = 0; i < tam; i++){
        printf("\nInforme o ano do livro [%d]: ", i + 1);
        scanf("%d", &ano[i]);
    }
 
    for(int i = 0; i < tam; i++){//Aqui está sendo listado todos os livros do vetor.
        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 1){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do primeiro livro do vetor.
           printf("\nLivro 1: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do primeiro livro do vetor.
        }

        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 2){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do segundo livro do vetor.
           printf("\nLivro 2: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do segundo livro do vetor.
        }

        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 3){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do terceiro livro do vetor.
           printf("\nLivro 3: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do terceiro livro do vetor.
        }

        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 4){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do quarto livro do vetor.
           printf("\nLivro 4: %s %s %s %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quarto livro do vetor.
        }

        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 5){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do quinto livro do vetor.
           printf("\nLivro 5: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quinto livro do vetor.
        }
        
        if(ano[i] == novoVetor[i].ano && novoVetor[i].id  == 6){
            printf("\nLivro 6: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quinto livro do vetor.
        }

        if(ano[i] == novoVetor[i].ano && novoVetor[i].id == 7){
            printf("\nLivro 7: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }

        if(ano[i] == novoVetor[i].id && novoVetor[i].id == 8){
            printf("\nLivro 8: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(ano[i] == novoVetor[i].id && novoVetor[i].id == 9){
            printf("\nLivro 9: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(ano[i] == novoVetor[i].id && novoVetor[i].id == 10){
            printf("\nLivro 10: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(ano[i] == novoVetor[i].id && novoVetor[i].id == 11){
            printf("\nLivro 11: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(ano[i] == novoVetor[i].id && novoVetor[i].id == 12){
            printf("\nLivro 12: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }

        }
        
} else if(lt){//Aqui está verificando se vai listar por titulo.
    for(int i = 0; i < tam; i++){
        printf("\nInforme o titulo do livro [%d]: ", i + 1);
        scanf("%d", &titulo[i]);
    }

    for(int i = 0; i < tam; i++){//Aqui está sendo listado todos os livros do vetor.
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 1){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do primeiro livro do vetor.
           printf("\nLivro 1: %s %s %d %s", novoVetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);//Aqui está sendo listado todos os dados do primeiro livro do vetor.
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 2){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do segundo livro do vetor.
           printf("\nLivro 2: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do segundo livro do vetor.
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 3){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do terceiro livro do vetor.
           printf("\nLivro 3: %s %s %d %s", novoVetor[i].titulo, vetor[i].autor, vetor[i].ano, vetor[i].categoria);//Aqui está sendo listado todos os dados do terceiro livro do vetor.
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 4){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do quarto livro do vetor.
           printf("\nLivro 4: %s %s %s %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quarto livro do vetor.
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 5){//Aqui está verificando se o ano[i] é correspondente ao vetor[i].ano do quinto livro do vetor.
           printf("\nLivro 5: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quinto livro do vetor.
        }
        
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 6){
            printf("\nLivro 6: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está sendo listado todos os dados do quinto livro do vetor.
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 7){
            printf("\nLivro 7: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }

        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 8){
            printf("\nLivro 8: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 9){
            printf("\nLivro 9: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 10){
            printf("\nLivro 10: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 11){
            printf("\nLivro 11: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }
        
        if(titulo[i] == novoVetor[i].titulo && novoVetor[i].id == 12){
            printf("\nLivro 12: %s %s %d %s", novoVetor[i].titulo, novoVetor[i].autor, novoVetor[i].ano, novoVetor[i].categoria);
        }

        }

} else {
    printf("\nNenhumas das opcoes.");
}
}

void buscarLivros(struct livro vetor[], int tam){

    if(novoVetor == NULL || novoTam == NULL){
        return;
    }

    int a = 0, c = 0;

    //Obs: a significa autor e c significa categoria.

    printf("\nInforme um autor: 0 ou uma categoria: 1 ");//Aqui está pedindo para o usuário informar um autor ou uma categoria.
    scanf("%d %d", &a || &c);//Aqui está lendo o autor ou uma categoria.

    if(a){//Aqui está verificando se a busca dos livros é por autor.
    for(int i = 0; i < tam; i++){

        if(a == novoVetor[i].autor){//Aqui no primeiro if está verificando se o valor é 1, ou seja, se for maior que 0 e menor que 2.
            if(novoVetor[i].id == 1){//Aqui no segundo if está comparando se o vetor[i].id é igual a 1, que indica o primeiro livro do vetor que foi escolhido.
               printf("\nLivro 1: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está imprimindo os dados do primeiro livro do vetor que foi escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero). 
            }//Aqui termina o primeiro comando.
        } else if(a == novoVetor[i].autor){//Aqui entra o segundo comando com o else if, verificando se o valor é 2, ou seja, se for maior que 1 e menor que 3.
            if(novoVetor[i].id == 2){//Aqui no segundo if do segundo comando está comparando se o vetor[i].id é igual a 2, que indica o segundo livro do vetor que foi escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
               printf("\nLivro 2: %s %d %s", novoVetor[i].titulo, vetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o segundo comando.
        } else if(a == novoVetor[i].autor){//Aqui entra o terceitro comando com o else if, verificando se o valor é 3, ou seja, se for maior que 2 e menor que 4.
            if(vetor[i].id == 3){//Aqui no segundo if do terceiro comando está comparando se o vetor[i].id é igual a 3, que indica o terceiro livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 3: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o terceiro comando.
        } else if(a == novoVetor[i].autor){//Aqui entra o quarto comando com o else if, verificando se o valor é 4, ou seja, se for maior que 3 e menor que 5.
            if(novoVetor[i].id == 4){//Aqui no segundo if do quarto comando está comparando se o vetor[i].id é igual a 4, que indica o quarto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 4: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o quarto comando.
        } else if(a == novoVetor[i].autor){//Aqui entra o quinto comando com o else if, verificando se o valor é 5, ou seja, se for maior que 4 e menor que 6.
            if(novoVetor[i].id == 5){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 5: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 6){            
                printf("\nLivro 6: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 7){            
                printf("\nLivro 7: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 8){            
                printf("\nLivro 8: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 9){            
                printf("\nLivro 9: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 10){            
                printf("\nLivro 10: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 11){            
                printf("\nLivro 11: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(a == novoVetor[i].autor){
            if(novoVetor[i].id == 12){            
                printf("\nLivro 12: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else {
            printf("\nNenhuma da opcoes.");
        }
    }
} else if(c){//Aqui está verificando se a busca dos livros é por categoria.
     for(int i = 0; i < tam; i++){

        if(c == novoVetor[i].categoria){//Aqui no primeiro if está verificando se o valor é 1, ou seja, se for maior que 0 e menor que 2.
            if(novoVetor[i].id == 1){//Aqui no segundo if está comparando se o vetor[i].id é igual a 1, que indica o primeiro livro do vetor que foi escolhido.
               printf("\nLivro 1: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);//Aqui está imprimindo os dados do primeiro livro do vetor que foi escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero). 
            }//Aqui termina o primeiro comando.
        } else if(c == novoVetor[i].categoria){//Aqui entra o segundo comando com o else if, verificando se o valor é 2, ou seja, se for maior que 1 e menor que 3.
            if(novoVetor[i].id == 2){//Aqui no segundo if do segundo comando está comparando se o vetor[i].id é igual a 2, que indica o segundo livro do vetor que foi escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
               printf("\nLivro 2: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o segundo comando.
        } else if(c == novoVetor[i].categoria){//Aqui entra o terceitro comando com o else if, verificando se o valor é 3, ou seja, se for maior que 2 e menor que 4.
            if(novoVetor[i].id == 3){//Aqui no segundo if do terceiro comando está comparando se o vetor[i].id é igual a 3, que indica o terceiro livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 3: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o terceiro comando.
        } else if(c == novoVetor[i].categoria){//Aqui entra o quarto comando com o else if, verificando se o valor é 4, ou seja, se for maior que 3 e menor que 5.
            if(novoVetor[i].id == 4){//Aqui no segundo if do quarto comando está comparando se o vetor[i].id é igual a 4, que indica o quarto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 4: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }//Aqui termina o quarto comando.
        } else if(c == novoVetor[i].categoria){//Aqui entra o quinto comando com o else if, verificando se o valor é 5, ou seja, se for maior que 4 e menor que 6.
            if(novoVetor[i].id == 5){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 5: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 6){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 6: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 7){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 7: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 8){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 8: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 9){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 9: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }       
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 10){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 10: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            } 
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 11){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 11: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            } 
        } else if(c == novoVetor[i].categoria){
            if(novoVetor[i].id == 12){//Aqui no segundo if do quinto comando está comparando se o vetor[i].id é igual a 5, que indica o quinto livro do vetor que for escolhido. Os dados: título do livro, ano de publicação e a categoria (gênero).
                printf("\nLivro 12: %s %d %s", novoVetor[i].titulo, novoVetor[i].ano, novoVetor[i].categoria);
            }
        } else {
            printf("\nNenhuma das opcoes.");
        }
    }
}
}

void removerLivroID(struct livro *vetor, int tam, int cap){

    *novoVetor = *vetor;

    *novoTam = *tam;

    *novaCap = *cap;

    if(novoVetor == NULL || novoTam != NULL || novaCap != NULL){
        return;
    }

    int remocao = 0;//Declarando a variável remoção.

    printf("\nInforme o id de um livro: ");//Aqui está pedindo para informar o id de um livro.
    scanf("%d", &remocao);//Leitura da remoção do id.

    for(int i = 0; i < 12; i++){

        if(remocao == novoVetor[i].id && novoVetor[i].id == 1 || remocao == novoVetor[i].id && novoVetor[i].id == 2 || remocao == novoVetor[i].id && novoVetor[i].id == 3 || remocao == novoVetor[i].id && novoVetor[i].id == 4 || remocao == novoVetor[i].id && novoVetor[i].id == 5 || remocao == novoVetor[i].id && novoVetor[i].id == 6 || remocao == novoVetor[i].id && novoVetor[i].id == 7 || remocao == novoVetor[i].id && novoVetor[i].id == 8 || remocao == novoVetor[i].id && novoVetor[i].id == 9 || remocao == novoVetor[i].id  && novoVetor[i].id == 10 || remocao == novoVetor[i].id && novoVetor[i].id == 11 || remocao == novoVetor[i].id && novoVetor[i].id == 12){//Aqui está verificando qual dos IDs serão removidos.
                                                    novoVetor[i].id = 0;
        } else {
            printf("\nNenhuma das opcoes.");
        }
    }


    for(int i = 0; i < 1; i++){
        printf("\nRemover livro: %d", novoVetor[i].id);//Aqui imprime o id removido.
    }
}

void gerarRelatorios(struct livro vetor[], int tam){

    if(novoVetor == NULL || novoTam == NULL){
        return;
    }

    int qtde = 0;//Aqui é a declaração da variável qtde.

    for(int i = 0; i < tam; i++){
           novoVetor[i].id;
             qtde++;//Aqui está contando a quantidade total dos livros pelo id.
    }
    
    printf("Total de livros: %d", qtde);//Imprimindo a quantidade total dos livros pelo id.

    int contador = 0;//Declarando a variável contador.

    for(int i = 0; i < tam; i++){
        if(novoVetor[i].categoria){
             contador++;//Aqui está contando a quantidade dos livros por categoria.
        }
    }

    printf("\nTotal de livros por categorias: %d", contador);//Imprimindo a quantidade de livros por categoria.

     int maior = 0;//Declarando a variável maior.
     int menor = 0;//Declarando a variável menor.
     int recente = 0;
     int antigo = 0;

    for(int i = 0; i < tam; i++){

        if(novoVetor[i].ano > maior){//Aqui está verificando qual dos livros cadastrados é o mais recente.
           maior = novoVetor[i].ano;
        }

           recente = maior;//Aqui a variável recente recebe o ano mais recente de publicação.

        if(novoVetor[i].ano < menor){//Aqui está verificando qual dos livros cadastrados é o mais antigo.
           menor = novoVetor[i].ano; 
        }

           antigo = menor;//Aqui a variável antigo recebe o ano mais antigo de publicação.
    }

    for(int i = 0; i < 1; i++){
        printf("\nLivro mais recente e o mais antigo: %d %d", recente, antigo);//Aqui está imprindo o livro mais recente e o mais antigo.
    }

}