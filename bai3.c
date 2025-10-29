#include <stdio.h>
int main() {
    int N;
    int i;
    for (N = 1; N <= 9; N++) {
        printf("Multiplication table of %d\n", N);
            for (i = 1; i <= 10; i++) {
            printf("%d x %2d = %d\n", N, i, N * i);
        }
        printf("\n"); 
    }

    return 0;
}
