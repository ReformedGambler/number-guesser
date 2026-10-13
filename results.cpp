#include <iostream>

void breakline() {
	std::cout << '\n';
}

int prompt() {
	int guess{};

	std::cout << "Enter your number guess (0-10): ";
	std::cin >> guess;
	std::cout << '\n';

	return guess;
}

void win() {
	std::cout << "You win!";
}

void lose() {
	std::cout << "You lose!";
}