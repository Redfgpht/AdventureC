#pragma once
#include "CircularBuffer.h"
#include "Stack.h"

/// <summary>
/// Очередь на базе кольцевого буфера
/// </summary>
struct QueueCircular {
	/// <summary>
	/// Базовый кольцевой буфер
	/// </summary>
	CircularBuffer* buffer; 
};

/// <summary>
/// Очередь на базе двух стеков
/// </summary>
struct QueueTwoStacks {
	/// <summary>
	/// Стек для входа (добавления)
	/// </summary>
	Stack* inputStack;  

	/// <summary>
	/// Стек для выхода (извлечения)
	/// </summary>
	Stack* outputStack; 
};

// Функции для очереди на кольцевом буфере

/// <summary>
/// Создает очередь на базе кольцевого буфера
/// </summary>
/// <param name="capacity">Вместимость очереди</param>
/// <returns>Указатель на созданную очередь</returns>
QueueCircular* CreateQueueCircular(int capacity = 10);

/// <summary>
/// Добавляет элемент в очередь
/// </summary>
/// <param name="queue">Указатель на очередь</param>
/// <param name="value">Значение для добавления</param>
void EnqueueCircular(QueueCircular* queue, int value);

/// <summary>
/// Извлекает элемент из очереди
/// </summary>
/// <param name="queue">Указатель на очередь</param>
/// <returns>Извлеченное значение</returns>
int DequeueCircular(QueueCircular* queue);

/// <summary>
/// Удаляет очередь и освобождает память
/// </summary>
/// <param name="queue">Указатель на очередь</param>
void DeleteQueueCircular(QueueCircular* queue);

// Функции для очереди на двух стеках

/// <summary>
/// Создает очередь на базе двух стеков
/// </summary>
/// <returns>Указатель на созданную очередь</returns>
QueueTwoStacks* CreateQueueTwoStacks();

/// <summary>
/// Добавляет элемент в очередь
/// </summary>
/// <param name="queue">Указатель на очередь</param>
/// <param name="value">Значение для добавления</param>
void EnqueueTwoStacks(QueueTwoStacks* queue, int value);

/// <summary>
/// Извлекает элемент из очереди
/// </summary>
/// <param name="queue">Указатель на очередь</param>
/// <returns>Извлеченное значение</returns>
int DequeueTwoStacks(QueueTwoStacks* queue);

/// <summary>
/// Удаляет очередь и освобождает память
/// </summary>
/// <param name="queue">Указатель на очередь</param>
void DeleteQueueTwoStacks(QueueTwoStacks* queue);