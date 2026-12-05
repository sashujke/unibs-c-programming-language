#include <stdio.h>

float calcolo_media(float a, float b) {
    float somma;

    somma = a + b;
    return (somma / 2);
}

int main(void)
{
    float x, y, media;

    scanf("%f%f",&x,&y);
    media = calcolo_media(x, y);

    if (media > 0)
        printf("\nMedia positiva");
    printf("\n%f", media);

    return 0;
}