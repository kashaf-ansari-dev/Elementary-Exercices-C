#include <stdio.h>

int main() {
    int currentYear = 2023;
    int count = 0;
    
    printf("The next 20 leap years are:\n");
    
    while (count < 20) {
        if ((currentYear % 4 == 0 && currentYear % 100 != 0) || currentYear % 400 == 0) {
            printf("%d, ", currentYear);
            count++;
        }
        currentYear++;
    }
    
    return 0;
}

