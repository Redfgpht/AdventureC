#include "stdafx.h"
#include <string>
#include <iostream>
#include <limits>

/// <summary>
/// Очистка буфера ввода
/// </summary>
void ClearInputBuffer()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

/// <summary>
/// Получение целочисленного ввода от пользователя
/// </summary>
/// <param name="prompt">Сообщение для пользователя</param>
/// <returns>Введенное целое число</returns>
int GetIntegerInput(const std::string& prompt)
{
	int value = 0;
	while (true)
	{
		std::cout << prompt.c_str(); // Используем c_str() для преобразования в const char*
		if (std::cin >> value)
		{
			ClearInputBuffer();
			return value;
		}
		else
		{
			std::cout << "Ошибка: введите целое число!" << std::endl;
			ClearInputBuffer();
		}
	}
}