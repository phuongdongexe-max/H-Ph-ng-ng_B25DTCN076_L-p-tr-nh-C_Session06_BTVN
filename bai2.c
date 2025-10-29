#include <stdio.h>

int main() {
    int N;
    int i;
    int input_valid = 0;
    do {
        printf("Enter N (1 -> 10): ");
        scanf("%d", &N);
        if (N >= 1 && N <= 10) {
            input_valid = 1;
        } else {
            printf("Error. Try again.\n");
        }
    } while (input_valid == 0); 
    printf("Multiplication table of %d\n", N);
        for (i = 1; i <= 10; i++) {
        printf("%d x %2d = %d\n", N, i, N * i);
    }
    return 0;
}
