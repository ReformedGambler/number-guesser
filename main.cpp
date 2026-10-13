#include "results.h"

#include <iostream>

// Adding feature to keep letting player guess

int main() {
	int guess{ prompt() };
	int num{ 5 };

	while (true) {
		if (guess == num) {
			win();
			breakline();
			break;
		}
		else {
			lose();
			breakline();
			breakline();
		}

		guess = prompt();
	}
}