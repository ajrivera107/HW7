#include <stdio.h>
#include <string.h>

int main() {

char string[100];
int length;
int i;
int palindrome;

printf("Enter string to check if it is palindrome: ");
scanf("%s", string);
length = strlen(string);

for(i = 0; i < length / 2; i++) {
	if (string[i] != string[length - i - 1]) {
		palindrome = 0;
		break;
}
}
if (palindrome) {
	printf("Is a palindrome.\n");
} else {
	printf("Is not a palindrome.\n");
}

return 0;
}
