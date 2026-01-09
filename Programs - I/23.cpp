#include <stdio.h>

int main() {
    int numbers[10];
    int sum = 0;
    double average;
    
    printf("Enter any 10 integers to find it's sum and average:\n");
    
    for(int i=0; i<10; i++) {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }
    
    average = (double)sum / 10;
    
    printf("The Sum of numbers is: %d\n", sum);
    printf("The Average of numbers is: %.2lf\n", average);
    
    return 0;
}

