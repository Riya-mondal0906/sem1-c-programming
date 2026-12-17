#include <stdio.h>
int main (){
    int X, Square, Cube;
    printf("Enter the number X :");
    scanf("%d", &X);
    Square = X * X;
    printf("Square of X is %d\n", Square);
    Cube = X * X * X;
    printf("Cube of X is %d", Cube);
    return 0;
}