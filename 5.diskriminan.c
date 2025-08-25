#include <stdio.h>
int main(){
    int a,b,c,D;

    printf("masukkan nilai a:");
    scanf("%i",&a);
    printf("masukkan nilai b:");
    scanf("%i",&b);
    printf("masukkan nilai c:");
    scanf("%i",&c);
    
    printf("persamaan kudrat: %ix² + %ix + %i = 0\n",a,b,c);
    
    D = (b*b)-(4*(a*c));
    printf("nilai diskriminan : %i",D);
    
    return 0;
}
