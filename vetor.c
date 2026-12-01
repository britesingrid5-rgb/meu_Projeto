//Aqui no vetor.c fica a execução do programa com as funções e os parâmetros.

#include "vetor.h"//Aqui no vetor.c está chamando o vetor.h 
#include "utils.h"//Aqui no vetor.c está chamando o utils.h.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Instanciando as funções.
void alocarVetor(struct livro **vetor){//Aqui é a função de alocar o vetor com o ponteiro duplo, pois o ponteiro duplo está apontando para o endereço de memoria do ponteiro simples que aponta para o próprio vetor. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.
    if(vetor == NULL){//Aqui está verificando se o vetor é nulo.
        return;//Se for, encerra o programa.
    }

    *vetor = malloc(10 * sizeof(struct livro));//Aqui está reservando um novo espaço de memória e alocando um novo endereço de memória no ponteiro simples que aponta para o vetor original com o uso do malloc.
}

void realocarVetor(struct livro **vetor, int novaCapacidade){//Aqui é a função de realocar o vetor com o uso do ponteiro duplo. O uso do ponteiro duplo no parâmetro porque é no ponteiro simples que o programa deve mexer.
    if(vetor == NULL || novaCapacidade <= 0){//Aqui está verificando se o vetor é nulo ou se a novaCapacidade (tamanho) é menor ou igual a 0. Ou seja, se é válido.
        return;//Se for, encerra o programa.
    }

    struct livro *temp = realloc(*vetor, (size_t)novaCapacidade * sizeof(struct livro));//Aqui está adicionando um espaço de memória e alocando no ponteiro simples que está pontando para o vetor original com o uso do realloc.
    if(temp != NULL){//Aqui está verificando se o ponteiro temporário deu certo, ou seja, se o ponteiro temporário é diferente de nulo.
        *vetor = temp;
    }
}

void cadastrarLivro(struct livro **vetor, int *quantidade, int *capacidade){//Aqui é a função de cadastrar dados do vetor livro.
    if(vetor == NULL || *vetor == NULL || quantidade == NULL || capacidade == NULL){//Aqui está verificando se o vetor ou se o ponteiro simples ou se a quantidade (quantidade de livros já existentes) ou se a capacidade (tamanho do espaço do vetor) é nulo.
        return;//Se sim, encerra o programa.
    }

    if(*quantidade >= *capacidade){//Aqui está verificando se a quantidade (quantidade de livros já existentes) é maior ou igual a capacidade (tamanho do espao do vetor).
        int novaCap = (*capacidade > 0) ? (*capacidade * 2) : 10;//Se a acapacidade do tamanho do endereço de memória for maior que 0, aumenta a capacidade de adicionar livros.
        struct livro *temp = realloc(*vetor, (size_t)novaCap * sizeof(struct livro));//Aqui está atualizando um vetor temporário que será expanddo com o uso do realloc.
        if(temp == NULL){//Aqui está verificando se o vetor temporário é que foi expandido é nulo.
            printf("\nErro ao expandir a memoria do vetor.");
            return;//Se o if for verdadeiro, encerra o programa.
        }

        *vetor = temp;//Aqui o ponteiro do vetor original está recebendo o vetor temporário que foi expandido.
        *capacidade = novaCap;//Aqui o ponteiro da capacidade (tamanho do vetor) recebe a novaCap que é o tamanho que foi expandido.
    }

    struct livro novo;//Aqui é a declaração do struct livro novo, pois refere-se ao tamanho do vetor que foi espandido.

    printf("\nInforme o id do livro do vetor: ");//Aqui pede para o usuário informar o id do livro do vetor.
    scanf("%d", &novo.id);//Aqui é a leitura dos dados do vetor de livros.
    limparTeclado();//Aqui é a função para limpar caracteres que sobraram ao ser informado pelo usuário para evitar error durante a compilação.

    for(int i = 0; i < *quantidade; i++){
        if((*vetor)[i].id == novo.id){//Aqui está verificando se há a existência de IDs iguais com o id do vetor que já existe comparando com o novo id do vetor que foi expandido o tamanho dele.
            printf("\nHa existencia de IDs iguais.");
            return;//Se a existência de IDs iguais, encerra o programa.
        }
    }

    printf("\nInforme o titulo do livro do vetor: ");//Aqui está pedindo para o usuário informar o título do livro do vetor.
    fgets(novo.titulo, sizeof(novo.titulo), stdin);//Aqui é a leitura do título do novo vetor que foi expandido.
    novo.titulo[strcspn(novo.titulo, "\n")] = '\0';//Aqui no strcpsn é para substituir o "\n", se caso houver, para o "\0".

    printf("\nInforme o autor do livro do vetor: ");//Aqui pede para o usário informar o autor do livro do novo vetor que foi expandido.
    fgets(novo.autor, sizeof(novo.autor), stdin);
    novo.autor[strcspn(novo.autor, "\n")] = '\0';

    printf("\nInforme o ano do livro do vetor: ");//Aqui está pedindo para o usuário informar o ano de publicação do livro no novo vetor.
    scanf("%d", &novo.ano);
    limparTeclado();//Aqui é a função de limpar o teclado para usar novamente o fgets.

    printf("\nInforme a categoria do livro do vetor: ");//Aqui está pedindo para o usuário informar a categoria do novo vetor.
    fgets(novo.categoria, sizeof(novo.categoria), stdin);//Aqui termina a leitura do dados.
    novo.categoria[strcspn(novo.categoria, "\n")] = '\0';

    (*vetor)[*quantidade] = novo;//Aqui o "novo" é para receber a nova quantidade e o vetor de livros.
    (*quantidade)++;//Aqui é para aumentar a quantidade de livros do vetor entre parêntes para aumentar a quantidade e não o endereço de memória.
}

static void ordenarLista(struct livro lista[], int quantidade, int tipoOrdem){//Aqui é a função auxiliar ordenar lista. Que recebe como parâmetro struct livro lista, a quantidade livros e o tipo ordem que será listado.
    for(int i = 0; i < quantidade - 1; i++){//Aqui está percorrendo a quatidade livros do vetor.
        int foraDeOrdem = (tipoOrdem == 1 && strcmp(lista[i].titulo, lista[i + 1].titulo) > 0) ||//Aqui a variável for de ordem está recebendo se o tipo ordem é igual a 1 e a lista.titulo que recebe "0 + 1" e for maior que 0 para começar do 1
                          (tipoOrdem == 2 && lista[i].ano > lista[i + 1].ano);//Ou se o tipo ordem for 2 que é a lista.ano "i + 1" que também começa por 1.

        if(foraDeOrdem){//Aqui está verificando se a variável fora de ordem que foi mencionado acima.
            struct livro aux = lista[i];//Aqui no struct livro auxiliar recebe a lista i, o primeiro índice.
            lista[i] = lista[i + 1];//Aqui na lista[i] do vetor recebe a lista "i + 1", ou seja, começa do 1.
            lista[i + 1] = aux;//Aqui na lista "i + 1", que é igual a 1, guarda na função auxiliar.

            if(i > 0){//Aqui está verificando se i é maior que 0. Ou seja, 1
                i -= 2;//Se o if for verdadeiro, então 2 - 1 é igual a 1.
            }
        }
    }
}

void listarLivros(struct livro vetor[], int quantidade){
    if(quantidade <= 0){//Aqui está verificando se a quantidade de livros do vetor é menor ou igual a 0, ou seja, se há existência de livros cadastrados.
        printf("\nNenhum livro cadastrado.");
        return;//Se o if for verdadeiro, encerra o programa.
    }

    int tipoOrdem = 0;//Aqui é a declaração da varável tipo ordem que será usada pelo usuário.
    printf("\nEscolha como listar: 1 - Por titulo | 2 - Por ano de publicacao: ");//Aqui pede para o usuário informar o número da ordem: Por título ou por ano de publicação.
    scanf("%d", &tipoOrdem);//Aqui é a leitura.
    limparTeclado();//Aqui é a função limpar teclado para não dar erro ao apertar enter.

    struct livro *listaTemp = malloc((size_t)quantidade * sizeof(struct livro));//Aqui na lista temporária é uma lista de tamanho do vetor atualizando todos os livros do vetor nessa lista de vetor temporária com o uso do malloc.
    if(listaTemp == NULL){//Aqui está verificando se a lista temporária(lista do vetor) é nulo.
        printf("\nErro de memoria ao listar os livros.");//Se o if for verdadeiro, imprime: Erro de memória ao listar os livros.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    memcpy(listaTemp, vetor, (size_t)quantidade * sizeof(struct livro));//Aqui no "memcpy" é a função de copiar todos os elementos do vetor na lista temporária do vetor.

    if(tipoOrdem == 1 || tipoOrdem == 2){//Aqui está verificando se o número(tipoOrdem) é igual a 1 ou 2.
        ordenarLista(listaTemp, quantidade, tipoOrdem);//Aqui está chamando a função auxiliar "ordenarLista", pois nesta lista temporária vai ficar listado os livros pelo tipo da ordem que escolheu e a quantidade de livros do vetor.
    }

    for(int i = 0; i < quantidade; i++){//Aqui está percorrendo a quantidade atualizada do vetor.
        printf("\nLivro %d: ID %d | %s | %s | %d | %s",//Aqui está listando todos os dados dos livros do vetor.
               i + 1,//Aqui no "i + 1" começa do 1, pois o id está começagitndo do 1.
               listaTemp[i].id,
               listaTemp[i].titulo,
               listaTemp[i].autor,
               listaTemp[i].ano,
               listaTemp[i].categoria);
    }

    free(listaTemp);//Aqui está liberando o espaço de memória da lista temporária que foi usado pelo malloc.
}

void buscarLivros(struct livro vetor[], int quantidade){
    if(quantidade <= 0){//Aqui está verificando se a quantidade de livros do vetor é menor ou igual a 0, ou seja, se há existências de livros cadastrados no vetor.
        printf("\nNenhuma das opcoes.");
        return;// Se o if for verdadeiro, encera o programa.
    }

    int numero = 0;//Aqui é a variável número que será usado pelo usuário, inicializada com 0.
    char escolha[100];//Aqui é a variável de caracter escolha que será usada pelo usuário que será de acordo com o número que escolheu.
    int encontrou = 0;//Aqui é a variável encontrou (buscar livros) que será usada pelo usuário.

    printf("\nBuscar por: 1 - Titulo | 2 - Autor | 3 - Categoria: ");//Aqui pede para o usuário informar o número da escolha.
    scanf("%d", &numero);//Aqui é a leitura do número.
    limparTeclado();//Aqui é a função limpar teclado para limpar o que foi usado na tecla.

    printf("\nDigite a escolha para buscar: ");//Aqui pede para o usuário informar a escolha da busca pelo npumero.
    fgets(escolha, sizeof(escolha), stdin);//Aqui é a leitura.
    escolha[strcspn(escolha, "\n")] = '\0';

    for(int i = 0; i < quantidade; i++){//Aqui percora a quantidade de livros do vetor.
        const char *campo = NULL;//Aqui é a declaração(const) do ponteiro da string inicializada com NULL.

        if(numero == 1){//Aqui está verificando se o número que foi escolhido é igual a 1(a primeira escolha).
            campo = vetor[i].titulo;//Aqui é o campo(o segundo atributo do campo).
        } else if(numero == 2){//Aqui está verificando se o número que foi escolhido é igual a 2(a segunda escolha).
            campo = vetor[i].autor;//Aqui é o campo(o terceiro atributo do campo).
        } else if(numero == 3){//Aqui está verificando se o número que foi esolhido é igual a 3(a terceira escolha).
            campo = vetor[i].categoria;//Aqui é o campo(o quarto atributo do campo).
        }

        if(campo != NULL && strstr(campo, escolha) != NULL){//Aqui está verificando se o campo(escolha) é diferente de nulo.
            printf("\nLivro ID %d: %s | %s | %d | %s",//Se o if for verdadeiro... Imprime os dados abaixo.
                   vetor[i].id,
                   vetor[i].titulo,
                   vetor[i].autor,
                   vetor[i].ano,
                   vetor[i].categoria);
            encontrou = 1;//Se o if for verdadeiro, a variável encontrou retonarna 1.
        }
    }

    if(!encontrou){//Aqui está verificando se a variável encontrou é negação, ou seja, se não encontrou a busca pelo livro.
        printf("\nNenhuma das opcoes.");
    }
}

void removerLivroID(struct livro vetor[], int *quantidade){//A quantidade é um ponteiro nesse parâmetro, pois se trata de remover livros, ou seja, a quantidade pode variar.
    if(quantidade == NULL || *quantidade <= 0){ 
        printf("\nNenhuma das opcoes.");//Aqui imprime: Nenhuma das opções, pois se o if for verdadeiro sigifica que não livros para remover.
        return;//Se sim, encerra o programa.
    }

    int id = 0;//Declarando a variável id.
    int idEncontrado = 0;//Aqui é a variável "idEncontrado", ou seja, se o usuário encontrou o id.

    printf("\nInforme o id de um livro: ");//Aqui está pedindo para informar o id de um livro.
    scanf("%d", &id);//Leitura do id.
    limparTeclado();//Aqui é a função limpar teclado, pois refere-se à uma leitura de inteiros.

    for(int i = 0; i < *quantidade; i++){
        if(vetor[i].id == id){//Aqui está verificando qual dos IDs serão removidos.
            idEncontrado = i;//Se encontrou o id, este índice será removido.
            break;//Aqui termina o laço, pois não será preciso remover mais IDs porque já foi removido o id escolhido.
        }
    }

    if(!idEncontrado){//Aqui diz se o id é uma negação, ou seja, se não encontrou o id para ser removido.
        printf("\nNenhuma das opcoes.");
        return;//Se o if for verdadeiro, encerra o programa.
    }

    for(int i = idEncontrado; i < *quantidade - 1; i++){//Aqui o íncice começa do id que foi escolhido.
        vetor[i] = vetor[i + 1];
    }
    (*quantidade)--;//Aqui é "--" e não "++", pois está diminuindo a quantidade de livros do vetor. O entre parêntes para diminuir a quantidade e não o ponteiro.

    printf("\nRemover livro: %d", id);//Aqui imprimi o id removido.
}

void gerarRelatorios(struct livro vetor[], int quantidade){
    printf("\nTotal de livros: %d", quantidade);//Aqui está imprimindo a quantidade de livros.

    if(quantidade <= 0){//Aqui está verificando se a quantidade de livros é menor ou igual a 0, ou seja, se há existência de livros cadastrado do vetor.
        printf("\nTotal de livros por categorias: 0");//Se o if for verdadeiro, imprime 0.
        printf("\nLivro mais recente e o mais antigo: N/A");//Se o if for verdadeiro, imprime "N/A" que significa: Não Aplicável, ou seja, não há livros.
        return;//Se o if for verdadeiro, encerra o programa.
    }

    const char *categorias[100];//Aqui é o ponteiro para string apontando para cada categoria dos livros do vetor.
    int qtdPorCategoria[100] = {0};//Aqui é a quantidade por categoria dos livros do vetor.
    int totalCategorias = 0;//Aqui é o total de categorias dos livros do vetor.
    int maisRecente = vetor[0].ano;//Aqui é a variável maisRecente que recebe o vetor[0].ano, começando com 0 para não dar erro.
    int maisAntigo = vetor[0].ano;//Aqui é a variável maisAntigo que recebe o vetor[0].ano, começando com 0 para não dar erro.

    for(int i = 0; i < quantidade; i++){
        //Aqui verifica qual dos livros é o mais recente por ano de publicação.
        if(vetor[i].ano > maisRecente){
            maisRecente = vetor[i].ano;
        }

        //Aqui verifica qual dos livros é o mais antigo por ano de publicação.
        if(vetor[i].ano < maisAntigo){
            maisAntigo = vetor[i].ano;
        }

        // Procura se a categoria já foi registrada
        int cat = -1;//Aqui o -1 siginifica que não foi encontrado a categoria.
        for(int j = 0; j < totalCategorias; j++){
            if(strcmp(categorias[j], vetor[i].categoria) == 0){//Aqui está verificando se as categorias são idênticas.
              cat = j;//Aqui está salvando o índice j que é a categoria.
                break;
            }
        }

        if(cat != -1){//Aqui verifica se cat de categoria for diferente de -1, ou seja, diferente de não encontrado.
            qtdPorCategoria[cat]++;//Se o if for verdadeiro, incrementa a quantidade por categoria.
        } else if(totalCategorias < 100){//Aqui verifica que se a categoria não existe e se caso houver espaço no vetor, atualiza essa nova categoria.
            categorias[totalCategorias] = vetor[i].categoria;//Aqui faz o total de categorias apontar para a categoria atual.
            qtdPorCategoria[totalCategorias] = 1;//Aqui como uma nova cetegoria foi atualizada, aumenta mais 1.
            totalCategorias++;//Aqui está contando o total de categorias atualizada.
        }
    }

    printf("\nTotal de livros por categorias: %d", totalCategorias);//Aqui imprime o total de categorias dos livros do vetor.
    for(int i = 0; i < totalCategorias; i++){//Aqui percorre todas as categoria existentes do vetor.
        printf("\n  - %s: %d", categorias[i], qtdPorCategoria[i]);//Aqui imprime o nome de cada categoria e a quantidade de categorias no vetor.
    }

    printf("\nLivro mais recente e o mais antigo: %d %d", maisRecente, maisAntigo);//Aqui imprime o livro mais recente e o mais antigo do vetor.
}