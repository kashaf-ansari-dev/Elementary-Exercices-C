#include <stdio.h>

int main() {
    int n = 5; 
    int i, j, k;

    
    for (i = n; i >= 1; i--) {
    
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        
        for (k = i; k <n; k++) {
            printf("* ");
            
        }
        for (k = i; k <n; k++) {
            printf("* ");
            
        }
        
        for (j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}

