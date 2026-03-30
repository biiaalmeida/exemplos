#include <stdio.h>
/*desenhando em tons de cinza*/
int main(){
    printf("P2\n");
    printf("256 256\n");
    printf("255\n");

    for(int i = 0; i<256; i ++){
        for (int j = 0; j<256; j++){
           printf ( " % d % d % d " , i , j , 40) ; //imprime o valor de i, j e 40 para cada pixel
        }
        printf("\n");
    }
    return 0;
}