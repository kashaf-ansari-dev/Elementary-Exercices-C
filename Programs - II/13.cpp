#include <stdio.h>

int main() {
    int i, j, k, n = 19;

    for (i = 1; i <= n / 2 + 1; i++) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }

        for (k = 1; k <= 2 * i - 1; k++) {
        	if(i%2 != 0 || i== 10){
        		printf("*");
			}
			else{
				if (k == 1 || k == 2 * i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
			}
            
        }
         for (j = n; j >= 2 * i - 1; j--) {
            printf(" ");
        }
          for (k = 1; k <= 2 * i - 1; k++) {
        	if(i%2 != 0 || i== 10){
        		printf("*");
			}
			else{
				if (k == 1 || k == 2 * i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
			}
            
        }
        printf("\n");
    }

    for (i = n / 2; i >= 1; i--) {
        for (j = n - i; j >= 1; j--) {
            printf(" ");
        }

        for (k = 1; k <= 2 * i - 1; k++) {
            if(i%2 == 0){
        		printf("*");
			}
			else{
				if (k == 1 || k == 2 * i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
			}
        }
        for (j = n; j >= 2 * i - 1; j--) {
            printf(" ");
        }
        
         for (k = 1; k <= 2 * i - 1; k++) {
            if(i%2 == 0){
        		printf("*");
			}
			else{
				if (k == 1 || k == 2 * i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
			}
        }

        printf("\n");
    }


    
    return 0;
}

