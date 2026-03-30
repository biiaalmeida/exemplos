/*rie uma imagem no formato PPM (P3) que contenha um
gradiente de cinza que varie do preto no canto superior
esquerdo para o branco no canto inferior direito. A imagem
deve ter dimensões de 256x256 pixels*/

#include <stdio.h>

int main() {
    printf("P3\n");
    printf("256 256\n");
    printf("255\n");

    for (int i = 0; i < 256; i++) {
        for (int j = 0; j < 256; j++) {
            int grayValue = (i + j) / 2; // Calcula o valor de cinza com base na posição
            printf("%d %d %d ", grayValue, grayValue, grayValue); // Imprime a cor RGB para cada pixel
        }
        printf("\n");
    }

    return 0;
}