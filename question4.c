/****************************************************
 * Program: Correct Average of Two Integers
 * Author: Dominic Orozco
 * Description: Fixes integer division error to display
 * correct average as a float.
 ****************************************************/

#include <stdio.h>

int main(void) {
    int a = 5, b = 10;
    float avg;

    // this is the fix whre we cast one operand to float to avoid integer division
    avg = (a + b) / 2.0;

    printf("Average = %.2f\n", avg);
    return 0;
}

