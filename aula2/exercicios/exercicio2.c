/*rie uma imagem no formato PPM (P3) que seja branco no
centro e gradualmente se torne preto em direção às bordas. A
imagem deve ter dimensões de 256x256 pixels.*/
#include <stdio.h>
#include <math.h>

int main(){
    printf("P3\n");
    printf("256 256\n");
    printf("255\n");

    int centro = 128; // Define o centro da imagem
    double dist_max = sqrt(2 * (centro * centro)); // Distância máxima do centro para um canto da imagem
    
    for(int i = 0; i <256; i++){
        for(int j = 0; j < 256; j++){
            double dist = sqrt(pow(i - centro, 2) + pow(j - centro, 2)); // Distância do pixel atual ao centro
            
            int valor = 255 - (dist * 255 / dist_max); // Calcula o valor de cinza baseado na distância, invertendo para que o centro seja mais claro

            if (valor < 0) valor = 0; // Garante que o valor não seja negativo

            printf("%d %d %d ", valor, valor, valor); // Imprime a cor RGB para cada pixel, usando o mesmo valor para R, G e B para criar um tom de cinza
        }
        printf("\n");
    }
    return 0;
}