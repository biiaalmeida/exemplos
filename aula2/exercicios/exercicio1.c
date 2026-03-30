/*rie uma imagem no formato PPM (P3) que contenha um
gradiente de vermelho para verde, variando horizontalmente, e
um gradiente de azul, variando verticalmente. A imagem deve
ter dimensões de 256x256 pixels.*/
#include <stdio.h>

int main() {
    printf("P3\n");
    printf("256 256\n");
    printf("255\n");

    for (int i = 0; i < 256; i++) {      
        for (int j = 0; j < 256; j++) { 
            
            int R = 255 - j; // R é calculado como 255 menos o valor de j, criando um gradiente de vermelho
            int G = j; // G é igual ao valor de j, criando um gradiente de verde
            int B = i; // B é igual ao valor de i, criando um gradiente de azul

            printf("%d %d %d ", R, G, B);
        }
        printf("\n");
    }

    return 0;
}