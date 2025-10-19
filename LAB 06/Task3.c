#include <stdio.h>

int main() {
    int num, i, j, Flag;
    printf("Enter the student ID number: ");
    scanf("%d", &num);
    Flag = 1;
    if (num <= 1)
        Flag = 0;
    else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                Flag = 0;
                break;
            }
        }
    }
    if (Flag)
        printf("%d is a Prime (Valid ID)\n", num);
    else
        printf("%d is Not Prime (Invalid ID)\n", num);
    printf("Prime numbers from 1 to %d:\n", num);
    for (i = 2; i <= num; i++) {
        Flag = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                Flag = 0;
                break;
            }
        }
        if (Flag)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}