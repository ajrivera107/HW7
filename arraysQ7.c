#include <stdio.h>

int main() {

int arr1[10][10];
int arr2[10][10];
int result[10][10];
int size;
int i, j, k;

printf("Enter the size of square matrices: ");
scanf("%d", &size);

printf("\nEnter elements of first matrix:\n");
for(i = 0; i < size; i++) {
	for(j = 0; j < size; j++) {
		scanf("%d", &arr1[i][j]);
}
}

printf("\nEnter the elements of second matrix:\n");
for(i = 0; i < size; i++) {
	for(j = 0; j < size; j++) {
		scanf("%d", &arr2[i][j]);
}
}

for(i = 0; i < size; i++) {
	for(j = 0; j < size; j++) {
		for(k = 0; k < size; k++) {
			result[i][j] += arr1[i][k] * arr2[k][j];
}
}
}

printf("\nResult:\n");
for(i = 0; i < size; i++) {
	for(j = 0; j < size; j++) {
		printf("%d ", result[i][j]);
}
printf("\n");
}
return 0;
}
