#include <stdio.h>

int main() {
    int myArr[] = {2,4,12,53,32,18};

    printf("Array before reversing:\n");
    int len = sizeof(myArr)/sizeof(myArr[0]);
    
    for (int i=0; i<len; i++) {
        printf("%d, ",myArr[i]);
    }

    printf("\nArray after reversing: \n");
    
    for(int i = 0; i<(len/2); i++) {
        int temp = myArr[i];
        myArr[i] = myArr[len-i-1];
        myArr[len-i-1] = temp;
    }
    
    for (int i=0; i<len; i++) {
        printf("%d, ",myArr[i]);
    }
}