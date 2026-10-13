#include "results.h"

#include <iostream>

int main() {
	int guess{};
	std::cout << "Enter your number guess (0-10): ";
	std::cin >> guess;

	int num{ 5 };
	if (guess == num) {
		win();
	}
	else {
		lose();
	}
}