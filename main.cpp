// Main.cpp
#include "stdafx.h"
#include "Validator.h"
#include "ViewConsoleDIfferentLab.h"
#include <iostream>
#include <limits>
#include <iomanip>

/// <summary>
/// Точка входа в программу.
/// </summary>
/// <returns>Код завершения программы.</returns>
int main() {
	setlocale(LC_ALL, "Russian");

	int choice = 0;

	do {
		ShowMainMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 1 ===" << std::endl;
			std::cout << "Динамический массив" << std::endl;
			DynamicArrayConsolePrint();
			break;

		case 2:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 2 ===" << std::endl;
			std::cout << "Двусвязный список" << std::endl;
			ListConsolePrint();
			break;

		case 3:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 3 ===" << std::endl;
			std::cout << "Стек" << std::endl;
			StackConsolePrint();
			break;

		case 4:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 3 ===" << std::endl;
			std::cout << "Кольцевой буфер" << std::endl;
			CircularBufferConsolePrint();
			break;

		case 5:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 3 ===" << std::endl;
			std::cout << "Очередь на кольцевом буфере" << std::endl;
			QueueCircularConsolePrint();
			break;

		case 6:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 3 ===" << std::endl;
			std::cout << "Очередь на двух стеках" << std::endl;
			QueueTwoStacksConsolePrint();
			break;

		case 7:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 4 ===" << std::endl;
			std::cout << "Хеш-таблица" << std::endl;
			HashTableConsolePrint();
			break;

		case 8:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 5 ===" << std::endl;
			std::cout << "" << std::endl;
			BinarySearchTreeConsolePrint();
			break;

		case 9:
			std::cout << "\n=== ЗАПУСК ЛАБОРАТОРНОЙ РАБОТЫ 5 ===" << std::endl;
			std::cout << "" << std::endl;
			TreapConsolePrint();
			break;

		case 0:
			std::cout << "Выход из программы. До свидания!" << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 9." << std::endl;
			break;
		}

	} while (choice != 0);

	return 0;
}

