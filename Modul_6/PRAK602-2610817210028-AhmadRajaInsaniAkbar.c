#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int data[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &data[i]);
    }
    for (int i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", data[i] * (i + 1));
    }
    printf("\n");
    return 0;
}