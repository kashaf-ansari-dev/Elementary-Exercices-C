#include <stdio.h>

int main() {
    int n = 10;
    int i, j, k, space;

    for (i = 1; i <= n; i++) {
        for (space = n-i; space > 0; space--) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
        	if(i % 2 == 0){
        		if (j % 2 == 0) {
                printf("* ");
            } else {
                printf("$ ");
            }
			}
           else{
           	 	if (j % 2 == 0) {
                printf("$ ");
            } else {
                printf("* ");
            }
		   }
        }
        printf("\n");
    }
    return 0;
}

