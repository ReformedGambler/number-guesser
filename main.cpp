#include "results.h"

#include <iostream>

int main() {
	// Mutable variables
	int num{ 5 };
	int maxTries{ 3 };

	// Immutable variables
	int count{};
	int guess{ prompt() };
	while (count != maxTries) {
		if (guess == num) {
			win();

			std::cout << '\n';

			break;
		}
		else {
			count++;

			if (count == maxTries) {
				lose();

				return 0;
			}

			wrong(guess, num);
			std::cout << '\n';
		}
		guess = prompt();
	}

	return 0;
}