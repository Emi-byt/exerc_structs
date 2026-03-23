#include <stdio.h>

struct AlunoNota {
  int matricula;
  char nome[50];
  float n1, n2, n3;
  float media;
};

struct AlunoNota maiorPrimeiraProva(struct AlunoNota a[], int tam){
    struct AlunoNota maior = a[0];

    for(int i = 1; i < tam; i++){
        if(a[i].n1 > maior.n1){
            maior = a[i];
        }
    }

    return maior;
}

void mediaGeral(struct AlunoNota *a){
    a->media = (a->n1 + a->n2 + a->n3) / 3;
}

int aprovado(struct AlunoNota a){
    if(a.media >= 7)
        return 1;
    else
        return 0;
}

int reprovado(struct AlunoNota a){
    if(a.media < 7)
        return 1;
    else
        return 0;
}

int main(){

    struct AlunoNota alunos[3];

    for(int i = 0; i < 3; i++){
        printf("\nAluno %d\n", i+1);

        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);

        printf("Nome: ");
        getchar();
        fgets(alunos[i].nome, 50, stdin);

        printf("Nota 1: ");
        scanf("%f", &alunos[i].n1);

        printf("Nota 2: ");
        scanf("%f", &alunos[i].n2);

        printf("Nota 3: ");
        scanf("%f", &alunos[i].n3);

        mediaGeral(&alunos[i]);
    }

    struct AlunoNota melhor = maiorPrimeiraProva(alunos, 3);

    printf("\n MAIOR NOTA NA N1: \n");
    printf("Nome: %s", melhor.nome);
    printf("Nota 1: %.2f\n", melhor.n1);

    printf("\n RESULTADOS: \n");

    for(int i = 0; i < 3; i++){
        printf("\nAluno: %s", alunos[i].nome);
        printf("Media: %.2f\n", alunos[i].media);

        if(aprovado(alunos[i]))
            printf("Status: Aprovado\n");
        else
            printf("Status: Reprovado\n");
    }

    return 0;
}