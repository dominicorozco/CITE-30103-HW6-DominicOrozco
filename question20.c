#include <stdio.h>

int main(void) {
    int num, count = 0;

    do {
        printf("Enter number (0 to stop): ");
        scanf("%d", &num);
        if(num != 0) count++;
    } while(num != 0);

    printf("You entered %d numbers (excluding 0)\n", count);
    return 0;
}

