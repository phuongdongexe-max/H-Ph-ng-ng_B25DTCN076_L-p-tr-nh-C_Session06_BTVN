#include <stdio.h>
int find1(int a, int b) {
    while (b != 0) {
        int o = b; 
        b = a % b;   
        a = o;    
    }
    return a;
}
int main() {
    int n1, n2, greatest_common_divisor, least_common_multiple;
    long long accumulation; 
    printf("Enter number 1 (A): ");
    scanf("%d", &n1);
    printf("Enter number 2 (B): ");
    scanf("%d", &n2);
        greatest_common_divisor = find1(n1, n2);
    accumulation = (long long)n1 * n2;
    least_common_multiple = accumulation / greatest_common_divisor;
    printf("Result: %d\n", n1, n2, least_common_multiple);
    return 0;
}
