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

			breakline();
			break;
		}
		else {
			count++;
			lose();

			breakline();
			breakline();

			if (count == maxTries) { break; }
		}

		guess = prompt();
	}
}