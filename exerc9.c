#include <stdio.h>

struct Livro {
  char titulo[100];
  char autor[50];
  int anoPublicacao;
  int exemplaresDisponiveis;
};

struct Livro criaLivro(char titulo[], char autor[], int ano, int exemplares){
    struct Livro l;

    strcpy(l.titulo, titulo);
    strcpy(l.autor, autor);
    l.anoPublicacao = ano;
    l.exemplaresDisponiveis = exemplares;

    return l;
}

int emprestaLivro(struct Livro *livro){
    if(livro->exemplaresDisponiveis > 0){
        livro->exemplaresDisponiveis--;
        return 1;
    }
    return 0;
}

void devolveLivro(struct Livro *livro){
    livro->exemplaresDisponiveis++;
}

void exibeLivro(struct Livro livro){
    printf("\nTitulo: %s", livro.titulo);
    printf("Autor: %s", livro.autor);
    printf("Ano: %d\n", livro.anoPublicacao);
    printf("Exemplares disponiveis: %d\n", livro.exemplaresDisponiveis);
}

int main(){

    char titulo[100];
    char autor[50];
    int ano, exemplares;

    printf("Digite o titulo: ");
    fgets(titulo, 100, stdin);

    printf("Digite o autor: ");
    fgets(autor, 50, stdin);

    printf("Digite o ano: ");
    scanf("%d", &ano);

    printf("Digite a quantidade de exemplares: ");
    scanf("%d", &exemplares);

    struct Livro livro = criaLivro(titulo, autor, ano, exemplares);

    printf("\n--- LIVRO ---\n");
    exibeLivro(livro);

    if(emprestaLivro(&livro))
        printf("\nEmprestimo realizado!\n");
    else
        printf("\nNao ha exemplares disponiveis.\n");

    printf("\n--- APOS EMPRESTIMO ---\n");
    exibeLivro(livro);

    devolveLivro(&livro);

    printf("\n--- APOS DEVOLUCAO ---\n");
    exibeLivro(livro);

    return 0;
}