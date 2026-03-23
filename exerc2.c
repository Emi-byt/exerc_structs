#include <stdio.h>

struct Pessoa {
    char nome[50];
    int idade;
    char endereco[100];
};

void preenchePessoa(struct Pessoa *p){
    printf("Digite o nome: ");
    scanf(" %[^\n]", p->nome);

    printf("Digite a idade: ");
    scanf("%d", &p->idade);

    printf("Digite o endereco: ");
    scanf(" %[^\n]", p->endereco);
}

void exibePessoa(struct Pessoa p){
    printf("\nNome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Endereco: %s\n", p.endereco);
}

int main(){

    struct Pessoa pessoas[5];

    for(int i = 0; i < 5; i++){
        printf("\nPessoa %d\n", i + 1);
        preenchePessoa(&pessoas[i]);
    }

    printf("\n LISTA DE PESSOAS:\n");

    for(int i = 0; i < 5; i++){
        exibePessoa(pessoas[i]);
    }

    return 0;
}