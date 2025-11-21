#include <stdio.h>

//  Functions
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide(int a, int b) { return b != 0 ? a / b : 0; }
int mod(int a, int b) { return b != 0 ? a % b : 0; }

int main() {
    int choice, a, b;

    while (1) {
        printf("\nPress 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting program...\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch (choice) {
            case 1: printf("Result = %d\n", add(a,b)); break;
            case 2: printf("Result = %d\n", sub(a,b)); break;
            case 3: printf("Result = %d\n", mul(a,b)); break;
            case 4: 
                if (b != 0) printf("Result = %d\n", divide(a,b));
                else printf("Error! Division by zero.\n");
                break;
            case 5: 
                if (b != 0) printf("Result = %d\n", mod(a,b));
                else printf("Error! Modulo by zero.\n");
                break;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}