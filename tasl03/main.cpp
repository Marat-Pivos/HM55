#include "logic.h"

int main() {
	int number;

	cout << "Input your number: ";
	cin >> number;

	int result = find_max_digit(number);

	cout << "Result: " << result << endl;
}