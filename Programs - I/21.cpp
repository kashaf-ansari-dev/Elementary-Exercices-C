#include <stdio.h>   
#include <string.h> 

void listInFrame(char list[][10], int len) {
    int maxLen = 0;
    for (int i = 0; i < len; i++) {
        int currLen = strlen(list[i]);
        if (currLen > maxLen) {
            maxLen = currLen;
        }
    }
    
    int width = maxLen + 4;
    int height = len + 2;
    
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == height-1 || j == 0 || j == width-1) {
                printf("*");
            } else {
                int row = i - 1;
                int col = j - 2;
                if (row >= 0 && row < len && col >= 0 && col < strlen(list[row])) {
                    printf("%c", list[row][col]);
                } else {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
}

int main() {
    char list[][10] = {"Hello", "World", "in", "a", "frame"};
    int length = sizeof(list)/sizeof(list[0]);
    listInFrame(list, length);
    return 0;
}

