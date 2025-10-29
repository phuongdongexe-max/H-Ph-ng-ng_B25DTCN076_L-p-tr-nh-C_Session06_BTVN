#include <stdio.h>
int main() {
    int n;
    int total = 0;
    int i;
    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Error.\n");
    } else {
        for (i = 1; i <= n; i++) { 
            total = total + i;
        }
        printf("Total: %d\n", total); 
    }
    return 0;
}
