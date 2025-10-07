// Main.cpp
#include "stdafx.h"
#include "Validator.h"
#include "ViewConsoleDIfferentLab.h"
#include <iostream>
#include <limits>


/// <summary>
/// Точка входа в программу.
/// </summary>
/// <returns>Код завершения программы.</returns>
int main()
{
	setlocale(LC_ALL, "Russian");

	int choice = 0;

	do
	{
		ShowMainMenu();
		choice = GetIntegerInput("");

		switch (choice)
		{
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

		case 0:
			std::cout << "Выход из программы. До свидания!" << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите 1, 2 или 0." << std::endl;
			break;
		}

	} while (choice != 0);

	return 0;
}

