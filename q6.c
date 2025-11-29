#include <stdio.h>

int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int digitalRoot(int n) {
    if (n < 10)
        return n;
    int s = sumOfDigits(n);
    return digitalRoot(s);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Digital Root = %d\n", digitalRoot(num));
    return 0;
}