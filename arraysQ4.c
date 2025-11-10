#include <stdio.h>

int main() {

int size;
int i;
int j;
int unique;
printf("Enter amount of elements in array: ");
scanf("%d", &size);
int array[size];

printf("Enter array elements:\n");
for(i = 0; i < size; i++) {
scanf("%d", &array[i]);

}

printf("Unique elements are: ");
for(i = 0; i < size; i++) {
	unique = 1;

for (j = 0; j < size; j++) {
	if (i != j && array[i] == array[j]) {
		unique = 0;
		break;
}
}
if (unique) {
	printf("%d ", array[i]);
}
}

printf("\n");

return 0;
}
