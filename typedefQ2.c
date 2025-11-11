#include <stdio.h>

typedef struct {
	float x;
	float y;
	float z;
} Vector;

Vector addVectors(Vector v1, Vector v2) {
	Vector result;
	result.x = v1.x + v2.x;
	result.y = v1.y + v2.y;
	result.z = v1.z + v2.z;
	return result;
}

int main() {

Vector a,b,sum;

printf("Enter the coordinates for first vector (x y z): ");
scanf("%f %f %f", &a.x, &a.y, &a.z);

printf("Enter the coordinates for second vector (x y z): ");
scanf("%f %f %f", &b.x, &b.y, &b.z);

sum = addVectors(a,b);

printf("Result vector sum: %.2f, %.2f, %.2f\n", sum.x, sum.y, sum.z);

return 0;
}
