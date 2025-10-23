#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char myWords[100];
    int consCount = 0, vowCount = 0;

    printf("Enter the word: ");
    gets(myWords); 

    int len = 0;
    while (myWords[len] != '\0') {
        len++; 
    }

    for (int i = 0; i < len; i++) {
        char letters = tolower(myWords[i]); 
        
            if (letters == 'a' || letters == 'e' || letters == 'i' || letters == 'o' || letters == 'u') {
                vowCount++;
            } else {
                consCount++;
            }
        
    }

    printf("Vowels: %d\n", vowCount);
    printf("Consonants: %d\n", consCount);

    return 0;
}
