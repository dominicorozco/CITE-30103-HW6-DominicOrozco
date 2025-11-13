#include <stdio.h>

int main(void) {
    int n;
    printf("Enter integer: ");
    scanf("%d", &n);

    char *result = (n > 0) ? "Positive" : (n < 0 ? "Negative" : "Zero");
    printf("%d is %s\n", n, result);

    return 0;
}

