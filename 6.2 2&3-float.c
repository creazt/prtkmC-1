#include <stdio.h>
#include <math.h>
int main(){
    float juml_uang, sisa;
    float ratusanribu, limaplhribu, duaplhribu, seplhribu, limaribu, duaribu;

    printf("jumlah uang dalam rupiah: ");
    scanf("%f", &juml_uang);

    ratusanribu = floor (juml_uang / 100000);
    sisa = juml_uang - (ratusanribu * 100000);

    limaplhribu = floor (sisa / 50000);
    sisa = sisa - (limaplhribu * 50000);

    duaplhribu = floor(sisa / 20000);
    sisa = sisa - (duaplhribu * 20000);

    seplhribu = floor (sisa / 10000);
    sisa = sisa - (seplhribu * 10000);

    limaribu = floor (sisa / 5000);
    sisa = sisa - (limaribu * 5000);

    duaribu = sisa / 2000;

    printf("%.0f lembar 100000\n", ratusanribu);
    printf("%.0f lembar 50000\n", limaplhribu);
    printf("%.0f lembar 20000\n", duaplhribu);
    printf("%.0f lembar 10000\n", seplhribu);
    printf("%.0f lembar 5000\n", limaribu);
    printf("%.0f lembar 2000\n", duaribu);

    return 0;
}
