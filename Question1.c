#include <stdio.h>

int main() {
    float myArr[] = {24.4, 26.1, 25.7, 31.9, 50.9};
    int len = sizeof(myArr) / sizeof(myArr[0]);

    float min = myArr[0];
    float max = myArr[0];

    for (int i = 1; i < len; i++) {
        if (myArr[i] < min) {
            min = myArr[i];
        }
        if (myArr[i] > max) {
            max = myArr[i];
        }
    }

    printf("Minmum temparature: %.2f\n", min);
    printf("Maximum temperature: %.2f\n", max);

return 0;
}
