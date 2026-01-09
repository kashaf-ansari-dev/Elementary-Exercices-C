#include <stdio.h>
#include <string.h>

int main() {
    char userName[20];
    printf("Enter your name, Please!! ");
    scanf("%s", userName);
    if (strcmp(userName, "Alice") == 0 || strcmp(userName, "Bob") == 0) {
        printf("Hello %s!\n", userName);
    } else {
        printf("Invalid user.\n");
    }
    return 0;
}

