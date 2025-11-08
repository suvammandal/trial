#include <stdio.h>
int hcf(int, int);
int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("G.C.D of %d and %d = %d", a, b, hcf(a, b));
    return 0;
}
int hcf(int a, int b) {
    if (a == 0) {
        return b;
    }
    return hcf(b % a, a);
}