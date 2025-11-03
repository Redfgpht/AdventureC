#pragma once
#include "Stack.h"
#include "CircularBuffer.h"
#include "Queue.h"
/// <summary>
/// Консольный интерфейс для работы с динамическим массивом
/// </summary>
/// <returns>Код завершения</returns>
int DynamicArrayConsolePrint();

/// <summary>
/// Консольный интерфейс для работы со списком
/// </summary>
/// <returns>Код завершения</returns>
int ListConsolePrint();

/// <summary>
/// Показывает главное меню программы
/// </summary>
void ShowMainMenu();

/// <summary>
/// Показывает меню для работы со стеком
/// </summary>
void ShowStackMenu();

/// <summary>
/// Показывает меню для работы с кольцевым буфером
/// </summary>
void ShowCircularBufferMenu();

/// <summary>
/// Показывает меню для работы с очередью на кольцевом буфере
/// </summary>
void ShowQueueCircularMenu();

/// <summary>
/// Показывает меню для работы с очередью на двух стеках
/// </summary>
void ShowQueueTwoStacksMenu();


void ShowTreapMenu();


void ShowBinarySearchTreeMenu();


/// <summary>
/// Консольный интерфейс для работы со стеком
/// </summary>
/// <returns>Код завершения</returns>
int StackConsolePrint();

/// <summary>
/// Консольный интерфейс для работы с кольцевым буфером
/// </summary>
/// <returns>Код завершения</returns>
int CircularBufferConsolePrint();

/// <summary>
/// Консольный интерфейс для работы с очередью на кольцевом буфере
/// </summary>
/// <returns>Код завершения</returns>
int QueueCircularConsolePrint();

/// <summary>
/// Консольный интерфейс для работы с очередью на двух стеках
/// </summary>
/// <returns>Код завершения</returns>
int QueueTwoStacksConsolePrint();

/// <summary>
/// Консольный интерфейс для работы с хеш-таблицей
/// </summary>
/// <returns>Код завершения функции</returns>
int HashTableConsolePrint();

int BinarySearchTreeConsolePrint();

int TreapConsolePrint();