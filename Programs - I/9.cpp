#include <stdio.h>

int main() {
    int secretNum = 31;
    int guess, prevGuess = -1;
    int count = 0;
    
    printf("Guess the secret number between 1 and 100.\n");
    
    while (guess != secretNum) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        
        if (guess == prevGuess) {
            printf("You just guessed that! Try a different number.\n");
            continue;
        }
        
        count++;
        
        if (guess < secretNum) {
            printf("The guessed number is small!\n");
        } else if (guess > secretNum) {
            printf("The guessed number is large!\n");
        } else {
            printf("Congratulations, you guessed the secret number in %d tries!\n", count);
        }
        
        prevGuess = guess;
    }
    
    return 0;
}

