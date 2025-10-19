#include <stdio.h>

long long factorial(int num) {
    long long fact = 1;
    for (int i = 1; i <= num; i++)
        fact *= i;
    return fact;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("First %d Catalan numbers:\n", n);
    for (int i = 0; i < n; i++) {
        long long catalan = factorial(2 * i) / (factorial(i + 1) * factorial(i));
        printf("C%d = %lld\n", i, catalan);
    }
    return 0;
}
