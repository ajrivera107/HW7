#include <stdio.h>

typedef int Integer;

int main() {

Integer a;
Integer b;
Integer sum, diff, product, quotient;

printf("Type integer a: ");
scanf("%d", &a);

printf("Type integer b: ");
scanf("%d", &b);

sum = a + b;
diff = a - b;
product = a * b;
quotient = a / b;

printf("a = %d, b = %d\n", a ,b);
printf("Sum = %d\n", sum);
printf("Difference = %d\n", diff);
printf("Product = %d\n", product);
printf("Quotient = %d\n", quotient);

return 0;
}
