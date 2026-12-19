#include <stdio.h>
int main (){
    float length, width, Area, Perimeter;
    printf("Enter the length :");
    scanf("%f", &length);
    printf("Enter the width :");
    scanf("%f", &width);
    Area = length * width;
    printf("The area of rectangle is %f\n", Area);
    Perimeter = 2 * (length + width);
    printf("The perimeter of rectangle is %f", Perimeter);
    return 0;
}