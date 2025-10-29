#include <stdio.h>
int main() {
    double n1, n2, result;
    int choice;
    printf("Menu\n");
    printf("1.+\n");
    printf("2.-\n");
    printf("3.x\n");
    printf("4./\n");
    printf("5.Exit\n");
    
    
    printf("Number 1 (A): ");
    scanf("%lf", &n1);
    printf("Number 2 (B): ");
    scanf("%lf", &n2);
    do {
	    printf("Choice (+, -, x, /) ");        
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                result = n1 + n2;
                printf("Result = %.2lf\n", result);
                break;
            case 2:
                result = n1 - n2;
                printf("Result = %.2lf\n", result);
                break;
            case 3:
                result = n1 * n2;
                printf("Result = %.2lf\n", result);
                break;
            case 4:
                if (n2 == 0) {
                    printf("Error\n");
                } else {
                    result = n1 / n2;
                    printf("Result = %.2lf\n", result);
                }
                break;
            case 5:
                printf("End.\n");
                break;
            default:
                printf("Error. Try again.\n");
                break;
        }
    } while (choice != 5);
    return 0;
}
