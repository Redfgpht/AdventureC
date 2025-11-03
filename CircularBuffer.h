#pragma once

/// <summary>
/// Абстрактная структура данных "Кольцевой буфер"
/// Размер буфера выбран 10 как оптимальный для демонстрации
/// </summary>
struct CircularBuffer {
	/// <summary>
	/// Указатель на массив данных
	/// </summary>
	int* data;      

	/// <summary>
	/// Вместимость буфера
	/// </summary>
	int capacity;

	/// <summary>
	/// Индекс начала (первый занятый элемент)
	/// </summary>       
	int head;     

	/// <summary>
	/// Индекс конца (первый свободный элемент)
	/// </summary> 
	int tail;      

	/// <summary>
	/// Количество элементов в буфере
	/// </summary> 
	int count;          
};

/// <summary>
/// Создает новый кольцевой буфер
/// </summary>
/// <param name="capacity">Вместимость буфера</param>
/// <returns>Указатель на созданный буфер</returns>
CircularBuffer* CreateCircularBuffer(int capacity = 10);

/// <summary>
/// Возвращает количество свободных мест в буфере
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
/// <returns>Количество свободных мест</returns>
int GetFreeSpace(CircularBuffer* buffer);

/// <summary>
/// Возвращает количество занятых мест в буфере
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
/// <returns>Количество занятых мест</returns>
int GetOccupiedSpace(CircularBuffer* buffer);

/// <summary>
/// Добавляет элемент в буфер
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
/// <param name="value">Значение для добавления</param>
/// <returns>true если успешно, false если буфер полон</returns>
bool AddToBuffer(CircularBuffer* buffer, int value);

/// <summary>
/// Извлекает элемент из буфера
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
/// <returns>Извлеченное значение</returns>
int GetFromBuffer(CircularBuffer* buffer);

/// <summary>
/// Изменяет размер буфера
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
/// <param name="newCapacity">Новая вместимость</param>
void ResizeBuffer(CircularBuffer* buffer, int newCapacity);

/// <summary>
/// Удаляет буфер и освобождает память
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
void DeleteBuffer(CircularBuffer* buffer);

/// <summary>
/// Выводит информацию о буфере
/// </summary>
/// <param name="buffer">Указатель на буфер</param>
void PrintBuffer(CircularBuffer* buffer);

/// <summary>
/// Получение количества десяток
/// </summary>
int GetDigitCount(int number);