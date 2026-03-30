#include <stdio.h>

/*desenhando em preto de branco*/

int main(){
    printf("P1\n");
    printf("256 256\n");
    printf("255\n");

    for(int i = 0; i<256; i ++){
        for (int j = 0; j<256; j++){
            if(i%2 == 0 && j%2 ==0){ //imprime 1 para pixels pares e 0 para pixels ímpares
                printf("1 ");
            } else{
                printf("0 ");
            }
            printf("\n");
        }
        
    }
    return 0;
}