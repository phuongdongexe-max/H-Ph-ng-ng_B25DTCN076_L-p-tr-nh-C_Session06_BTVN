#include <stdio.h>
int find(int a, int b) {
    while (b != 0) {
        int o = b;
        b = a % b;
        a = o;
    }
    return a;
}
int main() {
    int n1, n2;
    int result;
    do {
        printf("Enter number 1 (A): ");
        scanf("%d", &n1);
        if (n1 <= 0) {
            printf("Error. Try again.\n");
        }
    } while (n1 <= 0);
    do {
        printf("Enter number 2 (B): ");
        scanf("%d", &n2);
        if (n2 <= 0) {
            printf("Error. Try again.\n");
        }
    } while (n2 <= 0);
    result = find(n1, n2);
    printf("Result %d and %d : %d\n", n1, n2, result);
    return 0;
}
