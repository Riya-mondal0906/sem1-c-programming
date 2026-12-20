#include <stdio.h>
int main (){
    float m1, m2, m3, m4, m5, Sum, Percentage;
    printf("Enter the 1st marks m1 :");
    scanf("%f", &m1);
    printf("Enter the 2nd marks m2 :");
    scanf("%f", &m2);
    printf("Enter the 3rd marks m3:");
    scanf("%f", &m3);
    printf("Enter the 4th marks m4 :");
    scanf("%f", &m4);
    printf("Enter the 5th marks m5 :");
    scanf("%f", &m5);
    Sum = m1 + m2 + m3 + m4 + m5;
    printf("Total marks of all subjects is %f\n", Sum);
    Percentage = (Sum / 5);
    printf("Percentage of all subjects is %f", Percentage);
    return 0;
}