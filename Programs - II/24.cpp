#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100], newstr[100];
    int i, j;

    printf("Enter a string: ");
    fgets(str, 100, stdin);

    for (i = 0, j = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            newstr[j] = str[i];
            j++;
        }
    }
    newstr[j] = '\0';

    printf("New string: %s\n", newstr);

    return 0;
}

