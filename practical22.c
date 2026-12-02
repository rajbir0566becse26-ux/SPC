
#include <stdio.h>

int main() {
    int n, i, total = 0, max, min;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];

    for(i = 0; i < n; i++) {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);
    }

    max = marks[0];
    min = marks[0];

    for(i = 0; i < n; i++) {
        total = total + marks[i];

        if(marks[i] > max) {
            max = marks[i];
        }

        if(marks[i] < min) {
            min = marks[i];
        }
    }

    avg = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", avg);
    printf("\nHighest Marks = %d", max);
    printf("\nLowest Marks = %d", min);

    return 0;
}
