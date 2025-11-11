#include <stdio.h>

union myUnion {

int myNum;
char myLetter;
float myFloat;

};

int main() {

union myUnion u1;

u1.myNum = 1000;
printf("Integer: %d\n", u1.myNum);

u1.myFloat = 3.14;
printf("Float: %.2f\n", u1.myFloat);

u1.myLetter = 'A';
printf("Character: %c\n", u1.myLetter);

printf("Size of union data: %zu bytes\n", sizeof(u1));

return 0;
}

