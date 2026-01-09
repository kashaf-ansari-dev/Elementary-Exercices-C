#include <stdio.h>

int main() {
    const char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    const char *teens[] = {"", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
    const char *tens[] = {"", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};

    int num;
    printf("Enter a number between 1 and 10000: ");
    scanf("%d", &num);

    if (num < 1 || num > 10000) {
        printf("Invalid input!");
        return 0;
    }

    if (num == 10000) {
        printf("ten thousand");
        return 0;
    }

    int thousands = num / 1000;
    int hundreds = (num / 100) % 10;
    int tens_place = (num / 10) % 10;
    int ones_place = num % 10;

    if (thousands > 0) {
        printf("%s thousand ", ones[thousands]);
    }

    if (hundreds > 0) {
        printf("%s hundred ", ones[hundreds]);
    }

    if (tens_place > 0) {
        if (tens_place == 1 && ones_place > 0) {
            printf("%s ", teens[ones_place]);
        } else {
            printf("%s ", tens[tens_place]);
        }
    }

    if (tens_place != 1 && ones_place > 0) {
        printf("%s", ones[ones_place]);
    }

    return 0;
}

