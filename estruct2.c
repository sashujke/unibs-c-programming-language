#include <stdio.h>
#include <math.h>

#define NUM 3

typedef struct {
    float x;
    float y;
} Punto;

float distanzaPunti(Punto p1, Punto p2) {
    float dx = p1.x - p2.x;
    float dy = p1.y - p2.y;
    return sqrtf(dx * dx + dy * dy);
}

int main(void) { 
    Punto coordinate[NUM];
    float perimetro = 0;

    for (int i = 0; i < NUM; i++) {
        printf("Inserisci x e y del punto %d: ", i + 1);
        scanf("%f %f", &coordinate[i].x, &coordinate[i].y);
    }

    float d12 = distanzaPunti(coordinate[0], coordinate[1]);
    float d13 = distanzaPunti(coordinate[0], coordinate[2]);
    float d23 = distanzaPunti(coordinate[1], coordinate[2]);

    printf("Distanza tra punto 1 e punto 2: %.2f\n", d12);
    printf("Distanza tra punto 1 e punto 3: %.2f\n", d13);
    printf("Distanza tra punto 2 e punto 3: %.2f\n", d23);

    perimetro = d12 + d13 + d23;
    printf("Perimetro del triangolo: %.2f\n", perimetro);

    return 0;
}