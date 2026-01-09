#include <stdio.h>

int main() {
    char letters[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I'};
    int n = 5; 
    int i, j, k, l = 0;

    
    for (i = 1; i <= n; i++) {
        
        for (j = 1; j <= n; j++) {
            if (i == 1 || i == n) {
                printf("* ");
            } else {
                if (j == 1 || j == n) {
                    printf("* ");
                } else {
                    printf("%c ", letters[l]);
                    l++;
                }
            }
        }
        
        printf("\n \n");

    }
    return 0;
}

