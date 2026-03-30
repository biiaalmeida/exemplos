#include <stdio.h>

int main(){
    printf("P3\n");
    printf("256 256\n");
    printf("255\n");

    for(int i = 0; i <256; i++){
        for(int j = 0; j < 256; j++){
            printf ( " % d % d % d " , i , j , 40); // imprime a cor RGB para cada pixel
        }
        printf("\n");
    }
    return 0;
}