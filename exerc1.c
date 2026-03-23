#include <stdio.h>
#include <string.h>

typedef struct {
     int horas;
     int minutos;
     int segundos;
} Horario;

typedef struct {
     int dia;
     int mes;
     int ano;
}Data;

typedef struct {
    Data data;
    Horario horario;
    char descricao[100];
}Compromisso;

Compromisso criaCompromisso(Data d, Horario h, char desc[]) {
    Compromisso c;

    c.data = d; 
    c.horario = h;
    strcpy(c.descricao, desc); 

    return c; 
}

void imprimeCompromisso(Compromisso *c) {

    printf("\n--- COMPROMISSO ---\n");

    printf("Data: %02d/%02d/%d\n", c->data.dia, c->data.mes, c->data.ano);

    printf("Hora: %02d:%02d:%02d\n",
        c->horario.horas,
        c->horario.minutos,
        c->horario.segundos);

    printf("Descricao: %s\n", c->descricao);
}

int main() {

    Data d;
    Horario h;
    char desc[100];

    printf("Digite o dia: ");
    scanf("%d", &d.dia);

    printf("Digite o mes: ");
    scanf("%d", &d.mes);

    printf("Digite o ano: ");
    scanf("%d", &d.ano);

    printf("Digite a hora: ");
    scanf("%d", &h.horas);

    printf("Digite os minutos: ");
    scanf("%d", &h.minutos);

    printf("Digite os segundos: ");
    scanf("%d", &h.segundos);

    getchar(); 

    printf("Digite a descricao: ");
    fgets(desc, 100, stdin);

   
    Compromisso c = criaCompromisso(d, h, desc);

   
    imprimeCompromisso(&c);

    return 0;
}