#include<stdio.h>
int main(){
    float uang_rupiah,uang_dolar;

    printf("Uang dalam US dolar :");
    scanf("%f",&uang_dolar);
    uang_rupiah = uang_dolar*11090;
    printf("Uang rupiah :%.2f",uang_rupiah);

    return 0;
}
