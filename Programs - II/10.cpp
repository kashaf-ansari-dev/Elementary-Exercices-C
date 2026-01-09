#include <stdio.h>

int main() {
   
    char current_char = 'A';
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            printf("%c ", current_char);
            current_char++;
        }
        printf("\n");
    }

    return 0;
}

