#include "logic.h"

int main() {
	int number;

	cout << "Input your number: ";
	cin >> number;

	int result = recursion(number);

	cout << "Result: " << result << endl;
}