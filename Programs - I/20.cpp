#include <stdio.h>

void digitsArr(int n, int *list, int digits) {
    for (int i = digits - 1; i >= 0; i--) {
        int digit = n % 10;
        n /= 10;
        list[digits - i - 1] = digit;
    }
}

int main() {
    int n;
    printf("Enter any number to get it's list: ");
    scanf("%d",&n);
    int digits = 0;
    int temp = n;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int list[digits];

    digitsArr(n, list, digits);

    for (int i = digits - 1; i >= 0; i--) {
    printf("%d ", list[i]);
   } 

    return 0;
}

