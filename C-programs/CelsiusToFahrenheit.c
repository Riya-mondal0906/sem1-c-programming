#include <stdio.h>
int main (){
    float Celsius, Fahrenheit;
    printf("Enter the temperature in Celsius :");
    scanf("%f", &Celsius);
    Fahrenheit = (Celsius * 9 / 5) + 32;
    printf("Temperature in Fahrenheit is %f", Fahrenheit);
    return 0;
}
