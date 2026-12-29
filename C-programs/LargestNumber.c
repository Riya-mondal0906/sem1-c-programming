#include <stdio.h>
int main(){
    int a, b;
    printf("Enter the number a :");
    scanf("%d", &a);
    printf("Enter the number b :");
    scanf("%d", &b);
    if(a > b)
    printf("%d is the largest number", a);
    else if(b > a)
    printf("%d is the largest number", b);
    else
    printf("Both numbers are equal");
    return 0;
}
