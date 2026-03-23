#include <stdio.h>
#include <math.h>

struct Ponto2D {
    float x;
    float y;
};

struct Ponto2D criaPonto(float x, float y){
    struct Ponto2D p;
    p.x = x;
    p.y = y;
    return p;
}

void movePonto(struct Ponto2D *p, float dx, float dy){
    p->x += dx;
    p->y += dy;
}

float distanciaEntrePontos(struct Ponto2D p1, struct Ponto2D p2){
    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;
    return sqrt(dx*dx + dy*dy);
}

int main(){

    struct Ponto2D p1, p2;

    float x, y;

    printf("Digite o ponto 1 (x y): ");
    scanf("%f %f", &x, &y);
    p1 = criaPonto(x, y);

    printf("Digite o ponto 2 (x y): ");
    scanf("%f %f", &x, &y);
    p2 = criaPonto(x, y);

    float dist = distanciaEntrePontos(p1, p2);

    printf("\nDistancia: %.2f\n", dist);

    float dx, dy;

    printf("\nMover ponto 1 (dx dy): ");
    scanf("%f %f", &dx, &dy);

    movePonto(&p1, dx, dy);

    printf("\nPonto 1 apos movimento: (%.2f, %.2f)\n", p1.x, p1.y);

    return 0;
}