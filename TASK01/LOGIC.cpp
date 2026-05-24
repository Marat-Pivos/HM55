#include "logic.h"

int recursion(int number) {
	if (number == 0) {
		return 0;
	}

	int digit = number % 10;

	return recursion(number / 10) + (digit);
}

int sum(int number) {

	if (number < 0) {
		number = number * -1;
	}

	return recursion(number);

}