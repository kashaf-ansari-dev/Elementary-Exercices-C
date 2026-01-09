#include <stdio.h>

int main() {
    int n;
    printf("Enter the range of individual table and number of tables: ");
    scanf("%d", &n);
    
    for(int i = 1; i <= n; i++) {
        printf("Table of %d:\n", i);
        for(int j = 1; j <= n; j++) {
            printf("%d x %d = %d\n", i, j, i*j);
        }
        printf("\n");
    }
    
    return 0;
}

