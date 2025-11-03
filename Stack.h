#pragma once

/// <summary>
/// Абстрактная структура данных "Стек"
/// Реализована с использованием указателей и базовых типов данных
/// </summary>
struct Stack {
	/// <summary>
	/// Указатель на данные
	/// </summary>
	int* data;

	/// <summary>
	/// Вмесимость стека
	/// </summary>
	int capacity;

	/// <summary>
	/// Верхушка стека
	/// </summary>
	int top;
};

/// <summary>
/// Создает новый стек с заданной начальной вместимостью
/// </summary>
/// <param name="initialCapacity">Начальная вместимость стека</param>
/// <returns>Указатель на созданный стек</returns>
Stack* CreateStack(int initialCapacity = 10);

/// <summary>
/// Добавляет элемент в вершину стека
/// </summary>
/// <param name="stack">Указатель на стек</param>
/// <param name="value">Значение для добавления</param>
void Push(Stack* stack, int value);

/// <summary>
/// Извлекает элемент из вершины стека
/// </summary>
/// <param name="stack">Указатель на стек</param>
/// <returns>Извлеченное значение</returns>
int Pop(Stack* stack);

/// <summary>
/// Проверяет, пуст ли стек
/// </summary>
/// <param name="stack">Указатель на стек</param>
/// <returns>true если стек пуст, иначе false</returns>
bool IsEmpty(Stack* stack);

/// <summary>
/// Изменяет размер стека
/// </summary>
/// <param name="stack">Указатель на стек</param>
/// <param name="newCapacity">Новая вместимость</param>
void ResizeStack(Stack* stack, int newCapacity);

/// <summary>
/// Удаляет стек и освобождает память
/// </summary>
/// <param name="stack">Указатель на стек</param>
void DeleteStack(Stack* stack);

/// <summary>
/// Вывод информации о стеке
/// </summary>
/// <param name="stack">Указатель на стек</param>
void PrintStackInfo(Stack* stack);