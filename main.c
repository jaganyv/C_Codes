#include <stdio.h>

int calculateSum(int num1,int num2) {
    return num1 + num2;
}
int main(void) {
    int arr[6];
    arr[0] = calculateSum(13,10);
    arr[1] = calculateSum(13,11);
    arr[2] = calculateSum(13,12);
    arr[3] = calculateSum(13,13);
    arr[4] = calculateSum(13,14);
    arr[5] = calculateSum(13,15);

    for (int i=0;i<6;i++) {
        printf("%d\n" , arr[i]);
    }
    return 0;
}