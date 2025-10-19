#include <stdio.h>

int main() {
    int num, og, reverse = 0, digit;

    printf("Enter the book code: ");
    scanf("%d", &num);

    og = num;
    while (num > 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }
    if (og == reverse)
        printf("Valid Palindrome Code\n");
    else
        printf("Invalid Palindrome Code\n");
    return 0;
}

