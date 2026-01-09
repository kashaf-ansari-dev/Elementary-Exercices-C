#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

int lcs(char string1[], char string2[], int lcsTable[][101]) {
    int len1 = strlen(string1);
    int len2 = strlen(string2);
    int i, j;

    for (i = 0; i <= len1; i++) {
        for (j = 0; j <= len2; j++) {
            if (i == 0 || j == 0) {
                lcsTable[i][j] = 0;
            } else if (string1[i - 1] == string2[j - 1]) {
                lcsTable[i][j] = lcsTable[i - 1][j - 1] + 1;
            } else {
                lcsTable[i][j] = (lcsTable[i - 1][j] > lcsTable[i][j - 1]) ? lcsTable[i - 1][j] : lcsTable[i][j - 1];
            }
        }
    }

    return lcsTable[len1][len2];
}

int main() {
    char string1[] = "AGGTAB";
    char string2[] = "GXTXAYB";
    int lcsTable[101][101];

    int length = lcs(string1, string2, lcsTable);
    printf("The length of the LCS is: %d\n", length);

    
    char lcs[MAX_LEN];
    int index = 0;
    int i = strlen(string1);
    int j = strlen(string2);

    while (i > 0 && j > 0) {
        if (string1[i - 1] == string2[j - 1]) {
            lcs[index++] = string1[i - 1];
            i--;
            j--;
        } else if (lcsTable[i - 1][j] > lcsTable[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }

   
    printf("The LCS is: ");
    for (i = index - 1; i >= 0; i--) {
        printf("%c", lcs[i]);
    }
    printf("\n");

    return 0;
}

