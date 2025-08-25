#include <stdio.h>
int main(){
    int juml_uang,sisa;
    int ratusanribu,limaplhribu,duaplhribu,seplhribu,limaribu,duaribu;

    printf("jumlah uang dalam rupiah:");
    scanf("%i",&juml_uang);

    ratusanribu=juml_uang / 100000;
    sisa=juml_uang-(ratusanribu*100000);
    limaplhribu=sisa / 50000;
    sisa=sisa-(limaplhribu*50000);
    duaplhribu=sisa/ 20000;
    sisa=sisa-(duaplhribu*20000);
    seplhribu=sisa/ 10000;
    sisa=sisa-(seplhribu*10000);
    limaribu=sisa / 5000;
    sisa=sisa-(limaribu*5000);
    duaribu=sisa / 2000;
    
    printf("%i lembar 100000\n",ratusanribu);
    printf("%i lembar 50000\n",limaplhribu);
    printf("%i lembar 20000\n",duaplhribu);
    printf("%i lembar 10000\n",seplhribu);
    printf("%i lembar 5000\n",limaribu);
    printf("%i lembar 2000\n",duaribu);

    return 0;
}