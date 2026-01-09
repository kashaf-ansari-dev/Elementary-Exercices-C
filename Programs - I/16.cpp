#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool checkPalindrome(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    char str[50];
    printf("Check, wheather string is palindrom or not! ");
    scanf("%49s",&str);
    if (checkPalindrome(str)) {
        printf("%s is a palindrome.\n", str);
    } else {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}

