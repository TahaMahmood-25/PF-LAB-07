#include <stdio.h>

int main () {
    int arr1[] = {33,21,25,53,6,35};
    int arr2[] = {24,43,32,97};

    int len1 = sizeof(arr1)/sizeof(arr1[0]);
    int len2 = sizeof(arr2)/sizeof(arr2[0]);

    int totalLen = len1 + len2;
    int finalArr[totalLen];

    for (int i = 0; i < len1; i++) {
        finalArr[i] = arr1[i];
    }
    
    for (int i = 0; i < len2; i++) {
        finalArr[len1 + i] = arr2[i];
    }
    
    printf("Merged array:\n");
    for (int i = 0; i < totalLen; i++) {
        printf("%d ", finalArr[i]);
    }
    
return 0; 
}