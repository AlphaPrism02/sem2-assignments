#include <stdio.h>

int main() {
    int choice;
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("1.Add 2.Subtract 3.Multiply 4.Divide\n");
    scanf("%d", &choice);

    switch(choice) {
        case 1: printf("Sum = %.2f", a + b); break;
        case 2: printf("Diff = %.2f", a - b); break;
        case 3: printf("Product = %.2f", a * b); break;
        case 4: printf("Quotient = %.2f", a / b); break;
        default: printf("Invalid choice");
    }
    return 0;
}