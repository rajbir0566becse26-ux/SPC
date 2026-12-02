
#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;

    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type Casting
    float x = 12.75;
    int y = (int)x;

    int num = 65;
    char ch = (char)num;

    char grade = 'A';
    int value = (int)grade;

    printf("\nType Casting:\n");
    printf("Float to Int = %d\n", y);
    printf("Int to Char = %c\n", ch);
    printf("Char to Int = %d\n", value);

    return 0;
}
