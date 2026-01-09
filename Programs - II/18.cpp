#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int main() {
    char name[MAX_SIZE] = "Kashaf Ansari";
    int count[256] = {0};
    int len, i;

    len = strlen(name);

    for (i = 0; i < len; i++) {
        count[(int)name[i]]++;
    }

    printf("Character frequencies in the name \"%s\":\n", name);

    for (i = 0; i < 256; i++) {
        if (count[i] > 0 && (i >= 'a' && i <= 'z' || i >= 'A' && i <= 'Z')) {
            printf("%c: %d\n", i, count[i]);
        }
    }

    return 0;
}

