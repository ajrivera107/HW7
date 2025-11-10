#include <stdio.h>

int main() {

int size;
int i;
int pos;
int delete;

printf("Enter amount of elements in arrray: ");
scanf("%d", &size);
int array[size];

printf("Enter array elements:\n");
for(i = 0; i < size; i++) {
	scanf("%d", &array[i]);
}
printf("Current Array:\n");
for(i = 0; i < size; i++) {
	printf("%d ", array[i]);
}

printf("\nEnter position to delete (1-%d): ", size);
scanf("%d", &pos);

if(pos > size || pos < 1) {
	printf("Invalid deletion.");
	return 1;
}

for(i = pos - 1; i < size - 1; i++) {	
	array[i] = array[i+1];
}
size--;

printf("Array after deletion:\n");
for(i = 0; i < size; i++) {
	printf("%d ", array[i]);
}

printf("\n");

return 0;

}
