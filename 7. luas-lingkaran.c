#include <stdio.h>
int main (){
    int r;
    const float PI=3.14;
    float L;

    printf("masukkan jari-jari lingakaran:");
    scanf("%i", &r);
    
    L=PI*r*r;
    printf("luas lingkaran:%.2f",L);
    
    
    return 0;
}