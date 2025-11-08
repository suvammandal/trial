#include <stdio.h>
int main() {
    int num1, num2, sum;
    printf("Enter 1st integers:");
    scanf ("%d",&num1);
    printf("enter 2nd integers:");
    scanf ("%d",&num2);
    //scanf("%d %d", &num1, &num2);
    sum = num1 + num2;
    printf("%d + %d = %d", num1, num2, sum);
    return 0;
}