#include <stdio.h>

int baca() {
    int x;
    while (scanf("%d", &x) == 0) scanf("%*s");
    return x;
}
int main() {
    int n = baca();
    int A[n][n], B[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) A[i][j] = baca();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) B[i][j] = baca();
    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int c = 0;
            for (int k = 0; k < n; k++) c += A[i][k] * B[k][j];
            printf(j ? " %d" : "%d", c);
        }
        printf("\n");
    }
    return 0;
}