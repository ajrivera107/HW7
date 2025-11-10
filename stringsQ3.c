#include <stdio.h>
#include <string.h>
#include <stdbool.h>

void character_occurences(char myString[]) {
int length = strlen(myString);
char unique[length];
int counted = 0;
int i;
int j;
for(i = 0; i < length; i++) {
	bool already_counted = false;
	for(j = 0; j < counted; j++) 
	if (myString[i] == unique[j]) 
	already_counted = true;	


	if (already_counted) continue;
	
	int count = 0;
	for(j = 0; j < length; j++)
		if (myString[i] == myString[j]) 
			count++;
	printf("%c - %d\n", myString[i], count);

	unique[counted] = myString[i];
	counted++;

}
}

int main() {

char myString[100];

printf("Enter a string: ");
scanf("%s", myString);

character_occurences(myString);

return 0;
}
