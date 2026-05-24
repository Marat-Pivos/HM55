#include "logic.h"

int recursion(int number) {
	if (number == 0) {
		return 1;
	}

	return recursion(number - 1) * 2;
}

int get_number(int index) {
	if (index <= 0) {
		return -1;
	}



	return recursion(index);

}

