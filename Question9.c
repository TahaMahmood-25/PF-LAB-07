#include <stdio.h>

int main () {
    char sentences[200];
    int wordcount = 0;
    int len = 0, i=0;

    printf("Enter the sentence which contains multiple words ");
    gets(sentences);

    while (sentences[i] != '\0') {
        if (sentences[i] == " ") {
            len++;
        }
        else if (sentences[i] != " ") {
            wordcount++ ;
        }
    }
    printf("Longest word: ");
    for (int j = 0; j < len; j++) {
        printf("%c", sentences[len + j]);
    }

    printf("\nLength: %d\n", len);
    
}