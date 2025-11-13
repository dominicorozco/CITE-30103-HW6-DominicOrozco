#include <stdio.h>

int g_value = 100;

int main(void) {
    int l_value = 50;
    printf("Global g_value = %d\n", g_value);
    printf("Local l_value = %d\n", l_value);
    return 0;
}

