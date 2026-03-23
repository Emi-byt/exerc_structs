#include <stdio.h>

struct Receita {
    char nome[100];
    int tempoPreparoMinutos;
    int porcoes;
};

void preencheReceita(struct Receita *r){
    printf("Digite o nome da receita: ");
    getchar();
    fgets(r->nome, 100, stdin);

    printf("Digite o tempo de preparo (minutos): ");
    scanf("%d", &r->tempoPreparoMinutos);

    printf("Digite o numero de porcoes: ");
    scanf("%d", &r->porcoes);
}

void imprimeReceita(struct Receita r){
    printf("\nNome: %s", r.nome);
    printf("Tempo de preparo: %d minutos\n", r.tempoPreparoMinutos);
    printf("Porcoes: %d\n", r.porcoes);
}

void ajustaPorcoes(struct Receita *r, int novoNumPorcoes){
    r->porcoes = novoNumPorcoes;
}

int main(){

    struct Receita r;

    preencheReceita(&r);

    printf("\n RECEITA ORIGINAL \n");
    imprimeReceita(r);

    int novasPorcoes;

    printf("\n Digite o novo numero de porcoes: ");
    scanf("%d", &novasPorcoes);

    ajustaPorcoes(&r, novasPorcoes);

    printf("\n RECEITA ATUALIZADA \n");
    imprimeReceita(r);

    return 0;
}