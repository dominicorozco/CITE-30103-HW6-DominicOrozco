/****************************************************
 * Program: Input and Display Integer
 * Author: Dominic Orozco
 * Description: Demonstrates correct usage of scanf 
 * with address-of operator (&).
 ****************************************************/

#include <stdio.h>

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n); //added & qne  before n
    printf("You entered %d\n", n);
    return 0;
}

