#include <stdio.h>

int main() {

int size;
int i;
int even = 0;
int odd = 0;

printf("Enter amount of elements in array: ");
scanf("%d", &size);
int array[size];
int oddArray[size];
int evenArray[size];

printf("Enter elements in array: \n");
for (i = 0; i < size; i++) {
	scanf("%d", &array[i]);
}

for (i = 0; i < size; i++) {
if (array[i] % 2 == 0) {
	evenArray[even++] = array[i];
} else {
	oddArray[odd++] = array[i];
}
}

printf("\nArray of even numbers:\n");
for (i = 0; i < even; i++) {
	printf("%d ", evenArray[i]);
}

printf("\nArray of odd numbers:\n");
for (i = 0; i < odd; i++) {
	printf("%d ", oddArray[i]);
}

printf("\n");

return 0;
}
