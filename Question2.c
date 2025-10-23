#include <stdio.h>

int main () {
    float sum = 0;
    float myArr[] = {14.2,54.4,12.3,65.5,73.1};

    for (int i = 0; i<5; i++) {
        sum = myArr[i] + sum;
    }
    float avg = sum/5;
    printf("The sum of the readings is %f and the average is %.2f",sum,avg); 
}