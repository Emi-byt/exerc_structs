#include <stdio.h>

struct Veiculo {
    char marca[50];
    char modelo[50];
    int ano;
    float preco;
};

void preencheVeiculo(struct Veiculo *v){
    printf("Digite a marca: ");
    getchar();
    fgets(v->marca, 50, stdin);

    printf("Digite o modelo: ");
    fgets(v->modelo, 50, stdin);

    printf("Digite o ano: ");
    scanf("%d", &v->ano);

    printf("Digite o preco: ");
    scanf("%f", &v->preco);
}

void atualizaPreco(struct Veiculo *v, float novoPreco){
    v->preco = novoPreco;
}

void exibeVeiculo(struct Veiculo v){
    printf("\nMarca: %s", v.marca);
    printf("Modelo: %s", v.modelo);
    printf("Ano: %d\n", v.ano);
    printf("Preco: %.2f\n", v.preco);
}

int main(){

    struct Veiculo v;

    preencheVeiculo(&v);

    printf("\n VEICULO CADASTRADO \n");
    exibeVeiculo(v);

    float novoPreco;

    printf("\n Digite o novo preco: ");
    scanf("%f", &novoPreco);

    atualizaPreco(&v, novoPreco);

    printf("\n VEICULO ATUALIZADO \n");
    exibeVeiculo(v);

    return 0;
}