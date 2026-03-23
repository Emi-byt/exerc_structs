#include <stdio.h>
#include <stdbool.h>
#include <string.h>

enum Status {
    TO_DO,
    IN_PROGRESS,
    DONE,
    BLOCKED
};

enum Prioridade {
    BAIXA,
    MEDIA,
    ALTA
};

struct Task {
    int id;
    char nome[100];
    enum Status status;
    enum Prioridade prioridade;
    int diasParaPrazo; 
};

/* criaTarefa (valor)
   Recebe os dados por valor e devolve uma Task preenchida */
struct Task criaTarefa(int id, char nome[], enum Status status, enum Prioridade prioridade, int diasParaPrazo) {
    struct Task t;
    
    t.id = id;
    strcpy(t.nome, nome);
    t.status = status;
    t.prioridade = prioridade;
    t.diasParaPrazo = diasParaPrazo;
    
    return t;
}


void atualizaStatus(struct Task *t, enum Status novoStatus) {
    t->status = novoStatus;
}


bool tarefaUrgente(struct Task t) {
    if (t.prioridade == ALTA && t.diasParaPrazo <= 2) {
        return true;
    }
    return false;
}

char* textoStatus(enum Status s) {
    switch (s) {
        case TO_DO: return "TO_DO";
        case IN_PROGRESS: return "IN_PROGRESS";
        case DONE: return "DONE";
        case BLOCKED: return "BLOCKED";
        default: return "DESCONHECIDO";
    }
}

char* textoPrioridade(enum Prioridade p) {
    switch (p) {
        case BAIXA: return "BAIXA";
        case MEDIA: return "MEDIA";
        case ALTA: return "ALTA";
        default: return "DESCONHECIDA";
    }
}

void exibeTarefa(struct Task t) {
    printf("ID: %d\n", t.id);
    printf("Nome: %s\n", t.nome);
    printf("Status: %s\n", textoStatus(t.status));
    printf("Prioridade: %s\n", textoPrioridade(t.prioridade));
    printf("Dias para o prazo: %d\n", t.diasParaPrazo);
    
    if (tarefaUrgente(t)) {
        printf("Urgente: SIM\n");
    } else {
        printf("Urgente: NAO\n");
    }
        
}

int main() {
    struct Task tarefa1;

    tarefa1 = criaTarefa(1, "Fazer trabalho de Estrutura de Dados", TO_DO, ALTA, 1);

    printf("Tarefa criada:\n");
    exibeTarefa(tarefa1);

    atualizaStatus(&tarefa1, IN_PROGRESS);

    printf("Depois de atualizar o status:\n");
    exibeTarefa(tarefa1);

    return 0;
}