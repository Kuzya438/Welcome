#include <iostream>
#include <cstdlib>
#include <Windows.h>
#include <string>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string name{};
	std::cout << "Введите имя: ";
	std::getline(std::cin >> std::ws, name);

	std::string family{};
	std::cout << "Введите фамилию: ";
	std::getline(std::cin >> std::ws, family);

	std::cout << "Здравствуйте, " + name + ' ' + family + '!' << std::endl;

	return EXIT_SUCCESS;
}
