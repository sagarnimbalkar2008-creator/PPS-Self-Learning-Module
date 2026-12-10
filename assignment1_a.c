#include <stdio.h>

/* Syntax errors fixed:
   1. Added missing semicolon after 'float price'
   2. Passed memory address '&price' to scanf() */
int main() {
    float price;
    printf("Enter item price: ");
    scanf("%f", &price);
    printf("Recorded price: %.2f\n", price);
    return 0;
}
