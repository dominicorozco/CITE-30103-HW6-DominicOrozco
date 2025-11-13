#include <stdio.h>

int main(void) {
    char c;
    int i;
    long int li;
    float f;
    double d;

    printf("size of char variable c = %zu bytes\n", sizeof(c));
    printf("size of int variable i = %zu bytes\n", sizeof(i));
    printf("size of long int variable li = %zu bytes\n", sizeof(li));
    printf("size of float variable f = %zu bytes\n", sizeof(f));
    printf("size of double variable d = %zu bytes\n", sizeof(d));

    return 0;
}

