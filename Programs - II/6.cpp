#include <stdio.h>

int main() {
    int n = 3; 
    int i, j;

    
    for (i = 0; i <= n; i++) {
        int num = 1;

        
        for (j = 0; j < n-i; j++) {
            printf("    ");
        }

        
        for (j = 0; j <= i; j++) {
            printf("%-4d", num);
            num *= 2;
        }

        
        num /= 4;
        for (j = i-1; j >= 0; j--) {
            printf("%-4d", num);
            num /= 2;
        }

        printf("\n");
    }

    return 0;
}

