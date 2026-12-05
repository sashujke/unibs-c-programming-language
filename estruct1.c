#include <stdio.h>
#define NUM 3
#include <stdlib.h>
typedef struct {
    float x;
    float y;
} Punto;

Punto rifletti(Punto daRiflettere, Punto centro) {
    Punto riflesso;

        riflesso.x = 2 * centro.x - daRiflettere.x;
        riflesso.y = 2 * centro.y - daRiflettere.y;

        return (riflesso);
};

int main (void) {
    Punto triangolo [NUM], triangoloRiflesso[NUM], centro;

    for (int i=0; i < NUM; i++) {
        triangolo[i].x = rand () % 101 / 100.0;
        triangolo[i].y = rand () % 101 / 100.0;
        printf ("%.2f %.2f \n", triangolo[i].x, triangolo[i].y);
    }
    
    printf ("--->");
    scanf ("(%f,%f)", &centro.x, &centro.y);

    for (int i=0; i < NUM; i++) {
        triangoloRiflesso[i] = rifletti(triangolo[i], centro);
        printf ("%.2f %.2f \n", triangoloRiflesso[i].x, triangoloRiflesso[i].y);
    }
    return 0;
}