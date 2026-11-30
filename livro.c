//Aqui no livro.c fica a execução do programa, as funções e os parâmetros.

#include "livro.h"//Aqui no livro.c está chamando o livro.h.
#include "utils.h"//Aqui no livro.c está chamando o utils.h.
#include <string.h>
#include <stdio.h>

void dadosLivro(struct livro *l1){//Aqui está instanciando a função: dadosLivro.
    if(l1 == NULL){//Aqui está verificando se o livro l1 é nulo.
        return 1;//Se for, encerra o programa.
    }

    printf("\nInforme o titulo do livro l1: ");//Aqui pede para informar o título do livro l1.
    fgets(l1->titulo, sizeof(l1->titulo), stdin);//Aqui está lendo os dados armazenados do livro l1 pelo uso do struct.
    l1->titulo[strcspn(l1->titulo, "\n")] = '\0';

    printf("\nInforme o autor do livro l1: ");//Aqui está pedindo o autor do livro l1.
    fgets(l1->autor, sizeof(l1->autor), stdin);
    l1->autor[strcspn(l1->autor, "\n")] = '\0';

    printf("\nInforme a categoria do livro l1: ");//Aqui está pede para informar a categoria do livro l1.
    fgets(l1->categoria, sizeof(l1->categoria), stdin);
    l1->categoria[strcspn(l1->categoria, "\n")] = '\0';

    printf("\nInforme o id do livro l1: ");//Aqui está pedindo para informar o id do livro l1.
    scanf("%d", &l1->id);
    limparTeclado();

    printf("\nInforme o ano do livro l1: ");//Aqui está pedindo para informar o ano do livro l1.
    scanf("%d", &l1->ano);//Aqui termina a leitura dos dados.
    limparTeclado();

    //Obs: usa-se "->" e não "." porque está salvando os dados do livro l1 pelo usuário.
    mostrarLivro(*l1);//Aqui é para pegar os dados do livro l1 com o ponteiro e passsar para a função de mostrar livro.
}

void mostrarLivro(struct livro l1){//Aqui está instanciando a função: mostrarLivro.
    printf("\nTitulo do livro: %s", l1.titulo);//Aqui está imprindo os dados do livro l1.
    printf("\nAutor do livro: %s", l1.autor);
    printf("\nCategoria do livro: %s", l1.categoria);
    printf("\nID do livro: %d", l1.id);
    printf("\nAno de publicacao do livro: %d", l1.ano);//Aqui é a finalização dos dados do livro l1.

//Obs: usa-se "." porque está só pedindo para exibir os dados do livro l1.
}
