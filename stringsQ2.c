#include <stdio.h>
#include <string.h>

int mystrlen(char myString[]) {

int counter = 0;

while (myString[counter] != '\0') {
	counter++;
}

return counter;

}

int main() {

char myString[100];

printf("Enter string: ");
scanf("%s", myString);

int length = mystrlen(myString);

printf("The length of the string is: %d\n", length);

return 0;
}
