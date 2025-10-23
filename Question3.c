#include <stdio.h>

int main () {
    int value;
    int myArr[] = {3,2,5,8,1,9};
    
    printf("Enter value to delete ");
    scanf(" %d", &value);

    int len = sizeof(myArr)/sizeof(myArr[0]);
    for (int i = 0; i<len; i++) {
        if (myArr[i] == value) {
            for (int j = i; i<len-1; j++) {
                myArr[j] = myArr[j+1];
                len--;
                i--;
            }
        }
    }
     printf("Updated array:\n");
    for (int i = 0; i < len; i++) {
        printf("%d ", myArr[i]);
    }

    return 0;
}