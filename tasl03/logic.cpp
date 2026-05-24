#include "logic.h"

int recursion(int number) {
	if (number < 0) {
		number = number * -1;
	}
	if (number < 10) {
		return number;
	}

	int last = number % 10;
	int d = find_max_digit(number / 10);

	return (last > d) ? last : d;
}

int find_max_digit(int number) {

	return recursion(number);

}