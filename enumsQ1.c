#include <stdio.h>

int main() {
enum Days {
	MONDAY = 1,
	TUESDAY,
	WEDNESDAY,
	THURSDAY,
	FRIDAY,
	SATURDAY,
	SUNDAY
};
enum Days day;
int input;

printf("Enter a number (1-7): ");
scanf("%d", &input);
day = input;

switch(day) {
	case MONDAY:
		printf("%d corresponds to Monday.\n", input);
		break;
	case TUESDAY:
		printf("%d corresponds to Tuesday.\n", input);
		break;
	case WEDNESDAY:
		printf("%d corresponds to Wednesday.\n", input);
		break;
	case THURSDAY:
		printf("%d corresponds to Thursday.\n", input);
		break;
	case FRIDAY:
		printf("%d corresponds to Friday.\n", input);
		break;
	case SATURDAY:
		printf("%d corresponds to Saturday.\n", input);
		break;
	case SUNDAY:
		printf("%d corresponds to Sunday.\n", input);
		break;
}

return 0;
}
