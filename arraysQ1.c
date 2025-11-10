#include <stdio.h>


int main() {

int size;
int i;

printf("Enter amount of elements in array: ");
scanf("%d", &size);
int myNumbers[size];

printf("Enter array elements:\n");

for (i = 0; i < size; i++) {
scanf("%d", &myNumbers[i]);
}

printf("\nArray elements:\n");
for (i = 0; i < size; i++) {
	printf("%d ", myNumbers[i]);
}

printf("\nElements in reverse order:\n");
for (i = size-1; i >= 0; i--) {
	printf("%d ", myNumbers[i]);
}

printf("\n");

return 0;
}
