/*rie uma imagem no formato PPM (P3) que tenha seja azul
dentro do polígono definido pelos vértices (50,50), (200,50),
(200,200) e (50,200), e seja branco fora desse polígono. A
imagem deve ter dimensões de 256x256 pixels.*/
#include <stdio.h>

int main() {
    printf("P3\n");
    printf("256 256\n");
    printf("255\n");

    for (int i = 0; i < 256; i++) {
        for (int j = 0; j < 256; j++) {

            if (j >= 50 && j <= 200 && i >= 50 && i <= 200) {
                // dentro do polígono → azul
                printf("0 0 255 ");
            } else {
                // fora → branco
                printf("255 255 255 ");
            }

        }
        printf("\n");
    }

    return 0;
}