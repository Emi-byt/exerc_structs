#include <stdio.h>
#include <string.h>

struct Produto {
    int id;
    char nome[50];
    float preco;
    int quantidadeEstoque;
};

struct Produto criaProduto(int id, char *nome, float preco, int estoque){
    struct Produto p;

    p.id = id;
    strcpy(p.nome, nome);
    p.preco = preco;
    p.quantidadeEstoque = estoque;

    return p;
}

void atualizaEstoque(struct Produto *p, int delta){
    p->quantidadeEstoque += delta;
}

void exibeProduto(struct Produto prod){
    printf("\nID: %d\n", prod.id);
    printf("Nome: %s", prod.nome);
    printf("Preco: %.2f\n", prod.preco);
    printf("Estoque: %d\n", prod.quantidadeEstoque);
}

int main(){

    int id, estoque;
    float preco;
    char nome[50];

    printf("Digite o ID: ");
    scanf("%d", &id);

    printf("Digite o nome: ");
    getchar();
    fgets(nome, 50, stdin);

    printf("Digite o preco: ");
    scanf("%f", &preco);

    printf("Digite a quantidade em estoque: ");
    scanf("%d", &estoque);

    struct Produto p = criaProduto(id, nome, preco, estoque);

    printf("\n PRODUTO \n");
    exibeProduto(p);

    int delta;

    printf("\nDigite a alteracao no estoque (+ ou -): ");
    scanf("%d", &delta);

    atualizaEstoque(&p, delta);

    printf("\n PRODUTO ATUALIZADO \n");
    exibeProduto(p);

    return 0;
}