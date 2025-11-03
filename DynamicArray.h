// DynamicArray.h
#pragma once
#include <stdexcept>

/// <summary>
/// Динамический массив целых чисел с автоматическим изменением размера.
/// </summary>
class DynamicArray
{
private:
	/// <summary>
	/// Указатель на внутренний массив элементов
	/// </summary>
	int* m_array; 
	
	/// <summary>
	/// Текущее количество элементов в массиве
	/// </summary>
	int m_length;  

	/// <summary>
	/// Текущая емкость массива
	/// </summary>
	int m_capacity;     

	/// <summary>
	/// Начальная емкость массива
	/// </summary>
	static const int INITIAL_CAPACITY = 4;

	/// <summary>
	/// Коэффициент увеличения размера
	/// </summary>
	static const int GROWTH_FACTOR = 2;

	/// <summary>
	/// Изменяет размер внутреннего массива.
	/// </summary>
	/// <param name="newCapacity">Новая емкость массива.</param>
	void Resize(int newCapacity);

	/// <summary>
	/// Проверяет необходимость уменьшения размера массива после удаления элементов.
	/// </summary>
	void CheckShrink();

public:
	/// <summary>
	/// Конструктор по умолчанию. Создает пустой массив с начальной емкостью.
	/// </summary>
	DynamicArray();

	/// <summary>
	/// Деструктор. Освобождает память, занятую массивом.
	/// </summary>
	~DynamicArray();

	/// <summary>
	/// Конструктор копирования. Создает глубокую копию другого массива.
	/// </summary>
	/// <param name="other">Исходный массив для копирования.</param>
	DynamicArray(const DynamicArray& other);

	/// <summary>
	/// Оператор присваивания. Выполняет глубокое копирование другого массива.
	/// </summary>
	/// <param name="other">Исходный массив для копирования.</param>
	/// <returns>Ссылка на текущий объект.</returns>
	DynamicArray& operator=(const DynamicArray& other);

	/// <summary>
	/// Добавляет элемент в конец массива.
	/// </summary>
	/// <param name="value">Значение добавляемого элемента.</param>
	void Add(int value);

	/// <summary>
	/// Вставляет элемент в начало массива.
	/// </summary>
	/// <param name="value">Значение вставляемого элемента.</param>
	void InsertAtBeginning(int value);

	/// <summary>
	/// Вставляет элемент в конец массива (аналогично Add).
	/// </summary>
	/// <param name="value">Значение вставляемого элемента.</param>
	void InsertAtEnd(int value);

	/// <summary>
	/// Вставляет элемент после указанного индекса.
	/// </summary>
	/// <param name="index">Индекс, после которого вставляется элемент.</param>
	/// <param name="value">Значение вставляемого элемента.</param>
	/// <exception cref="std::out_of_range">Выбрасывается, если индекс выходит за границы.</exception>
	void InsertAfter(int index, int value);

	/// <summary>
	/// Удаляет элемент по указанному индексу.
	/// </summary>
	/// <param name="index">Индекс удаляемого элемента.</param>
	/// <exception cref="std::out_of_range">Выбрасывается, если индекс выходит за границы.</exception>
	void RemoveByIndex(int index);

	/// <summary>
	/// Удаляет вхождения элемента с указанным значением.
	/// </summary>
	/// <param name="value">Значение удаляемого элемента.</param>
	void RemoveByValue(int value);

	/// <summary>
	/// Выполняет линейный поиск элемента в массиве.
	/// </summary>
	/// <param name="value">Значение для поиска.</param>
	/// <returns>Индекс найденного элемента или -1, если элемент не найден.</returns>
	int LinearSearch(int value) const;

	/// <summary>
	/// Выполняет бинарный поиск элемента в отсортированном массиве.
	/// </summary>
	/// <param name="value">Значение для поиска.</param>
	/// <returns>Индекс найденного элемента или -1, если элемент не найден.</returns>
	int BinarySearch(int value) const;

	/// <summary>
	/// Сортирует массив методом вставок (Insertion Sort).
	/// </summary>
	void InsertionSort();

	/// <summary>
	/// Возвращает текущее количество элементов в массиве.
	/// </summary>
	/// <returns>Количество элементов в массиве.</returns>
	int GetLength() const;

	/// <summary>
	/// Возвращает элемент по указанному индексу.
	/// </summary>
	/// <param name="index">Индекс элемента.</param>
	/// <returns>Значение элемента по указанному индексу.</returns>
	/// <exception cref="std::out_of_range">Выбрасывается, если индекс выходит за границы.</exception>
	int Get(int index) const;

	/// <summary>
	/// Выводит содержимое массива в консоль.
	/// </summary>
	void Print() const;

	/// <summary>
	/// Проверяет, отсортирован ли массив по возрастанию.
	/// </summary>
	/// <returns>true, если массив отсортирован, иначе false.</returns>
	bool IsSorted() const;
};

/// <summary>
/// Отображает меню управления динамическим массивом в консоли.
/// </summary>
void ShowMenuDynamicArray();