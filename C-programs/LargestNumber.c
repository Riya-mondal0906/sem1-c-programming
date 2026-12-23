#include <stdio.h>
int main(){
    int a, b;
    printf("Enter the number a :");
    scanf("%d", &a);
    printf("Enter the number b :");
    scanf("%d", &b);
    if(a > b)
    printf("%d is the largest number", a);
    else
    printf("%d is the largest number", b);
    return 0;
}