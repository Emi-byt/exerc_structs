#include <stdio.h>

struct Vetor3D {
    float x;
    float y;
    float z;
};

struct Vetor3D somaVetores(struct Vetor3D a, struct Vetor3D b){
    struct Vetor3D resultado;

    resultado.x = a.x + b.x;
    resultado.y = a.y + b.y;
    resultado.z = a.z + b.z;

    return resultado;
}

void acumulaNoPrimeiro(struct Vetor3D *a, struct Vetor3D b){
    a->x += b.x;
    a->y += b.y;
    a->z += b.z;
}

void exibeVetor(struct Vetor3D v){
    printf("(%.2f, %.2f, %.2f)\n", v.x, v.y, v.z);
}

int main(){

    struct Vetor3D v1, v2, soma;

    printf("Digite o vetor 1 (x y z): ");
    scanf("%f %f %f", &v1.x, &v1.y, &v1.z);

    printf("Digite o vetor 2 (x y z): ");
    scanf("%f %f %f", &v2.x, &v2.y, &v2.z);

    soma = somaVetores(v1, v2);

    printf("\nResultado da soma (novo vetor): ");
    exibeVetor(soma);

    printf("Vetor 1 antes da acumulacao: ");
    exibeVetor(v1);

    acumulaNoPrimeiro(&v1, v2);

    printf("Vetor 1 depois da acumulacao: ");
    exibeVetor(v1);

    return 0;
}