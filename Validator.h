#pragma once
#include <string>

/// <summary>
/// Получение целочисленного ввода от пользователя
/// </summary>
/// <param name="prompt">Сообщение для пользователя</param>
/// <returns>Введенное целое число</returns>
int GetIntegerInput(const std::string& prompt);

/// <summary>
/// Очистка буфера ввода
/// </summary>
void ClearInputBuffer();