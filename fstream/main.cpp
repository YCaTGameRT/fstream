#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	/*
	std::ofstream file;
	file.open("File.txt", std::ios::app);
	if (!file.is_open()) {
		std::cout << "open error\n";
	}
	else {
		file << std::endl << "Den";
	}
	file.close();
	*/
	/*
	std::ifstream openFile;
	openFile.open("File.txt");
	std::string name{};
	char sym;

	if (!openFile.is_open()) {
		std::cout << "open error\n";
	}
	else {
		while (!openFile.eof()) {
			std::getline(openFile, name);
			std::cout << name << "\n";
		}
	}
	openFile.close();
	*/
	const int maxUsers = 100;
	std::string choose, names[maxUsers];
	std::ifstream usersRead;
	usersRead.open("users.txt");
	while (!usersRead.eof()) {
		for (int i = 0; i < maxUsers; i++) {
			std::getline(usersRead, names[i], '#');
		}
	}
	usersRead.close();
	while (true) {
		system("cls");
		std::cout << "1 - log in\n2 - sign up\n>>: ";
		std::getline(std::cin, choose);
		if (choose == "1") {
			std::ifstream usersRead;
			usersRead.open("users.txt");
			if (!usersRead.is_open()) {
				std::cout << "users.txt open error\n";
			}
			else {
				while (true) {
					std::string userName, userPassword, usersData[maxUsers];
					std::cout << "¬ведите им€ пользовател€\n>>: ";
					std::getline(std::cin, userName, '\n');
					/*
					for (int i = 0; i < maxUsers; i++) {
						if (userName == names[i]) {
							std::cout << "name error. такой пользователь уже существует\n";
						}
					}
					*/
					std::cout << "¬ведите пароль\n>>: ";
					std::getline(std::cin, userPassword, '\n');
					while (!usersRead.eof()) {
						for (int i = 0; i < maxUsers; i++) {
							std::getline(usersRead, usersData[i], '#');
						}
					}
					if (usersData)
					usersWrite << userName << "#" << userPassword << "~\n";
					break;
				}
			}
			usersRead.close();
		}
		else if (choose == "2") {
			std::ofstream usersWrite;
			usersWrite.open("users.txt", std::ios::app);
			if (!usersWrite.is_open()) {
				std::cout << "users.txt open error\n";
			}
			else {
				while (true) {
					std::string userName, userPassword;
					std::cout << "¬ведите им€ пользовател€\n>>: ";
					std::getline(std::cin, userName, '\n');
					/*
					for (int i = 0; i < maxUsers; i++) {
						if (userName == names[i]) {
							std::cout << "name error. такой пользователь уже существует\n";
						}
					}
					*/
					std::cout << "¬ведите пароль\n>>: ";
					std::getline(std::cin, userPassword, '\n');
					usersWrite << userName << "#" << userPassword << "~\n";
					break;
				}
			}
			usersWrite.close();
		}
		else {
			std::cout << "enter error\n";
		}
	}
	
	return 0;
}