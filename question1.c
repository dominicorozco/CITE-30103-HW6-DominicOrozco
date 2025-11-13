/****************************************************
 * Program: Rectangle Area and Perimeter Calculator
 * Author: Dominic Orozco
 * Date: November 2025
 * Description: Calculates and displays the area and 
 * perimeter of a rectangle based on user input.
 ****************************************************/


#include <stdio.h>


int main(void) {
    
    float length, width, area, perimeter;

   
    printf("Enter length of rectangle: ");
    scanf("%f", &length);

    printf("Enter width of rectangle: ");
    scanf("%f", &width);

    
    area = length * width;
    perimeter = 2 * (length + width);

    printf("\nArea = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

    return 0;
}

