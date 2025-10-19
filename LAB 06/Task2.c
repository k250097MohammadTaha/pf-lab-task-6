#include <stdio.h>

int main() {
    int num, reverse = 0, digit;
    printf("Enter the ticket number: ");
    scanf("%d", &num);
    while (num > 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }
    printf("Reversed Ticket Number: %d\n", reverse);
    return 0;
}
