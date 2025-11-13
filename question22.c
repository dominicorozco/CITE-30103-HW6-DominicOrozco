#include <stdio.h>

int main(void) {
    int n, original, reversed = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    original = n;

    while(n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }

    printf("Original number: %d\n", original);
    printf("Reversed number: %d\n", reversed);

    return 0;
}
