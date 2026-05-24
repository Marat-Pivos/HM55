#include "logic.h"

bool recursion(int number) {
	if (number <= 0) {
		return false;
	}

	if (number == 1) {
		return true;
	}

	if (number % 3 != 0) {
		return false;
	}

	return recursion(number / 3);
}

bool get_number(int number) {
	
	return recursion(number);

}

