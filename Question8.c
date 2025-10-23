#include <stdio.h>
#include <stdbool.h>

int main () {
    char word1[100], word2[100], i=0;
    bool same = 0;
    
    printf("Enter the first word");
    gets(word1);
    printf("Enter the second word");
    gets(word2);

    while (word1[i] != '\0' && word2[i] != '\0') {
        if (word1[i] != word2[i]) {
            break;
        }
        else {
            same = 1;
        }
    i++;
    }

    if (same == 1) {
        printf("Words are same");
    }
    if (same == 0) {
        printf("Words are different");
    }
return 0;
}