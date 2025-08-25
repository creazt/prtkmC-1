#include <stdio.h>
int main(){
    int a=12, b=2,c=3, d=4;
    
    printf("a=12, b=2, c=3, d=4\n");
    printf("a %% b = %i\n",a % b);
    printf("a - c = %i\n",a - c);
    printf("a + b = %i\n",a + b);
    printf("a / d = %i\n",a / d);
    printf("a / d * d + a %% d = %i\n",a / d * d + a % d);
    printf("a %% d / d * a - c =%i",a % d / d * a - c);
    
    return 0;
}
