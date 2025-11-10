#include <stdio.h>

enum Errors {
	SUCCESS = 0,
	FILE_NOT_FOUND = 1,
	FILE_FOUND = 2,
	PERMISSION_DENIED = 3,
	PERMISSION_GRANTED = 4,
	ERROR = 5
};

enum Errors operation(int code) {
	if (code == 0)
		return SUCCESS;
	else if (code == 1)
		return FILE_NOT_FOUND;
	else if (code == 2)
		return FILE_FOUND;
	else if (code == 3)
		return PERMISSION_DENIED;
	else if (code == 4)
		return PERMISSION_GRANTED;
	else
		return ERROR;
}

int main() {

enum Errors result;
int testCode;

printf("Enter a test code (0-5):\n");
scanf("%d", &testCode);

result = operation(testCode);

switch (result) {
	case SUCCESS:
		printf("Operation successful.\n");
		break;
	case FILE_NOT_FOUND:
		printf("Error: File not found.\n");
		break;
	case FILE_FOUND:
		printf("File found.\n");
		break;
	case PERMISSION_DENIED:
		printf("Error: Permission denied.\n");
		break;
	case PERMISSION_GRANTED:
		printf("Permission granted.\n");
		break;
	case ERROR:
	       printf("Unknown error.\n");
	       break;
}	       


return 0;
}
