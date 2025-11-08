#include <stdio.h>
long int multiplyNumbers(int n);
int main() {
    int n;
    long int fact = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    fact = multiplyNumbers(n);
    printf("Factorial of %d = %ld", n, fact);
    return 0;
}
long int multiplyNumbers(int n) {
    if (n >= 1)
        return n * multiplyNumbers(n - 1);
    else
        return 1;
}