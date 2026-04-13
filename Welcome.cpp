#include <iostream>
#include <cstdlib>
#include <Windows.h>
#include <string>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string name{};
	std::cout << "¬ведите им€: ";
	std::getline(std::cin >> std::ws, name);

	std::string family{};
	std::cout << "¬ведите фамилию: ";
	std::getline(std::cin >> std::ws, family);

	std::cout << "«дравствуйте, " + name + ' ' + family + '!' << std::endl;

	return EXIT_SUCCESS;
}