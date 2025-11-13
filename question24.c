#include <stdio.h>

int main(void) {
    int count = 0;

    for(int i = 1; i <= 50; i++) {
        if(i % 5 == 0) continue;
        if(i > 40) break;

        printf("%d ", i);
        count++;
    }
    printf("\nNumbers displayed: %d\n", count);

    return 0;
}
