#include <stdio.h>

int main() {
    int i, j, n = 8;

    for (i = 0; i <= n; i++) {
        for (j = 0; j <= n - i - 1 ; j++) {
            printf("%c", 'A' + j);
        }
        
        for (j = 0; j <= 2 * i; j++) {
        	if(i == 0){
        		printf("I");
			}
			else{
				 printf(" ");
			}
           
        }
        for (j = n - i - 1; j >= 0; j--) {
            printf("%c", 'A' + j);
        }
        
        printf("\n");
    }
    return 0;
}

