#include <stdio.h>
int main (){
    float m1, m2, m3,Percentage;
    printf("Enter three marks :");
    scanf("%f %f %f", &m1, &m2, &m3);
    Percentage = (m1 + m2 + m3)/3.0;
    if(Percentage >100)
    printf("Invalid value\n");
    else if(Percentage >= 70)
    printf("Grade A\n");
    else if(Percentage >= 50)
    printf("Grade B\n");
    else if(Percentage >= 40)
    printf("Grade C\n");
    else
    printf("Fail\n");
    return 0;
    }
