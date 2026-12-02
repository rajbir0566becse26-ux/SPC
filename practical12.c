
#include <stdio.h>
#include <math.h>

int main()
{
    int n, original, rem, sum = 0, digits = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    // Count the number of digits
    for(int temp = n; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    // Calculate Armstrong sum
    for(int temp = n; temp > 0; temp = temp / 10)
    {
        rem = temp % 10;
        sum = sum + pow(rem, digits);
    }

    if(sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}
