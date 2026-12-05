#include <stdio.h>

int main() {
    int a = 9, b = 5,x = 8, y = 8;
    int sisa1 = a % b;
    int sisa2 = x % y;
    int total = sisa1 + sisa2;

    printf("total sisa hasil bagi variabel = %d\n", total);
    return 0;
}