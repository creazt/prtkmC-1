#include<stdio.h>
int main(){
    int uang_rupiah,uang_dolar;

    printf("Uang dalam US dolar :");
    scanf("%i",&uang_dolar);
    uang_rupiah = uang_dolar*11090;
    printf("Uang rupiah :%i",uang_rupiah);

    return 0;
}