#include <stdio.h>

int main(void) {
    int num, positives = 0, negatives = 0, evens = 0, odds = 0;

    do {
        printf("Enter integer (0 to stop): ");
        scanf("%d", &num);

        if(num != 0) {
            if(num > 0) positives++;
            if(num < 0) negatives++;
            if(num % 2 == 0) evens++;
            if(num % 2 != 0) odds++;
        }
    } while(num != 0);

    printf("Positives: %d\n", positives);
    printf("Negatives: %d\n", negatives);
    printf("Evens: %d\n", evens);
    printf("Odds: %d\n", odds);

    return 0;
}
