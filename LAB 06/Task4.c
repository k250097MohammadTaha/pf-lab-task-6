#include <stdio.h>

int main() {
    int marks, count = 0;
    float sum = 0, avg;
    printf("Enter marks:\n");
    while (marks != -1) {
        scanf("%d", &marks);
        if (marks == -1)
          break;
        sum += marks;
        count++;
    }
    if (count > 0) {
        avg = sum / count;
        printf("Average Marks = %.2f\n", avg);
    } else {
        printf("marks not entered.\n");
    }
    return 0;
}
