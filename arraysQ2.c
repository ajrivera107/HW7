#include <stdio.h>

int main() {

int size;
int i;

printf("Enter amount of elements in array: ");
scanf("%d", &size);

int array1[size];
int array2[size];

for (i = 0; i < size; i++) {
scanf("%d", &array1[i]);
}

for (i = 0; i < size; i++) {
array2[i] = array1[i];
}

printf("First array:\n");
for ( i = 0; i < size; i++) {
	printf("%d ", array1[i]);
}

printf("\nCopied array:\n");
for ( i = 0; i < size; i++) {
	printf("%d ", array2[i]);
}

printf("\n");

return 0;
}
