#include <stdio.h>

int main() {

int size;
int i;
int insert;
int pos;

printf("Enter the amount of elements in the array: ");
scanf("%d", &size);
int array[size];

printf("Enter the elements of the array:\n");
for(i = 0; i < size; i++) {
	scanf("%d", &array[i]);
}
printf("Current Array:\n");
for(i = 0; i < size; i++) {
	printf("%d ", array[i]);
}

printf("\nInsert position of new element (1 - %d): ", size + 1);
scanf("%d", &pos);

if(pos > size + 1 || pos < 1) {
       printf("Invalid insertion.");
       return 1;
}

printf("Enter value to insert: ");
scanf("%d", &insert);

for(i = size; i >= pos; i--) {
	array[i] = array[i-1];
}

array[pos - 1] = insert;
size++;

printf("Array after insertion:\n");
for(i = 0; i < size; i++) {
	printf("%d ", array[i]);
}

printf("\n");

return 0;
}
