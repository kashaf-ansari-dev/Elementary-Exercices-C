#include <stdio.h>
#include <math.h>

int main()
{
    int num, n, digit, total = 0, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    n = num;

    while (n != 0)
    {
        n /= 10;
        ++count;
    }

    n = num;

    while (n != 0)
    {
        digit = n % 10;
        total += pow(digit, 3);
        n /= 10;
    }

    if (total == num)
        printf("%d is an Armstrong number.", num);
    else
        printf("%d is not an Armstrong number.", num);

    return 0;
}

