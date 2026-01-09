#include <stdio.h>

int factorial(int num)
{
    if (num == 0)
        return 1;
    else
        return num * factorial(num - 1);
}

int strongNumber(int num)
{
    int sum = 0;
    int temp = num;

    while (temp != 0)
    {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }

    return (sum == num);
}
int main()
{
    int num;
    printf("Enter a number to check if it's a Strong Number: ");
    scanf("%d", &num);

    if (strongNumber(num))
        printf("%d is a Strong Number\n", num);
    else
        printf("%d is not a Strong Number\n", num);

    return 0;
}



