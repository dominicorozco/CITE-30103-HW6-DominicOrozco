#include <stdio.h>

int main(void) {
    int a = 7, b = 2;

    int int_div = a / b;                     
    double float_div_implicit = a / (double)b; 
    double float_div_explicit = (double)a / (double)b; 

    printf("integer division a / b = %d\n", int_div);
    printf("floating division (implicit) a / (double)b = %.6f\n", float_div_implicit);
    printf("floating division (explicit) (double)a / (double)b = %.6f\n", float_div_explicit);

    return 0;
}

