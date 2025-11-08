#include <stdio.h>
int main() {
    int i, n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    int t1 = 0, t2 = 1;
    for (i = 1; i <= n; ++i) {
        printf("%d ", t1);
        int nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    return 0;
}