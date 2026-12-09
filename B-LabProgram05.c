#include <stdio.h>
// ---------------------------
// Call by VALUE (Simulation)// ---------------------------
void simulateSwap(float a, float b) {
float temp;
// Swapping only inside the function
temp = a;
a = b;
b = temp;
printf("\n--- Simulation (Call by Value) ---\n");
printf("After Simulation: Currency A = %.2f, Currency B = %.2f\n", a, b);
}
// ---------------------------
// Call by REFERENCE (Actual Update)
// ---------------------------
void realSwap(float *a, float *b) {
float temp;
// Swapping actual values
temp = *a;
*a = *b;
*b = temp;
}
int main() {
float currencyA, currencyB;
// Read currency values
printf("Enter Currency A value: ");
scanf("%f", &currencyA);
printf("Enter Currency B value: ");
scanf("%f", &currencyB);
// Show original values
printf("\nOriginal Values:\n");
printf("Currency A = %.2f, Currency B = %.2f\n", currencyA, currencyB);
// ---------------------------
// Call by Value (Simulation)
// ---------------------------
simulateSwap(currencyA, currencyB);
// Original values remain unchanged
printf("\nAfter Simulation, Original Values Remain:\n");
printf("Currency A = %.2f, Currency B = %.2f\n", currencyA, currencyB);
// ---------------------------
// Call by Reference (Actual Update)
// ---------------------------
realSwap(&currencyA, &currencyB);
printf("\n--- Actual Update (Call by Reference) ---\n");
printf("After Actual Swap: Currency A = %.2f, Currency B = %.2f\n", currencyA, currencyB);
return 0;
}
