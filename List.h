#pragma once
#include "ListItem.h"

/// <summary>
/// Двусвязный список целых чисел.
/// </summary>
class DoublyLinkedList
{
private:

	/// <summary>
	/// Указатель на первый узел списка
	/// </summary>
	ListNode* _head;    

	/// <summary>
	/// Указатель на последний узел списка
	/// </summary>
	ListNode* _tail; 

	/// <summary>
	/// Текущее количество элементов в списке
	/// </summary>
	int _size;          

public:
	/// <summary>
	/// Конструктор по умолчанию. Создает пустой двусвязный список.
	/// </summary>
	DoublyLinkedList();

	/// <summary>
	/// Деструктор. Освобождает память, занятую всеми узлами списка.
	/// </summary>
	~DoublyLinkedList();

	/// <summary>
	/// Конструктор копирования. Создает глубокую копию другого списка.
	/// </summary>
	/// <param name="other">Исходный список для копирования.</param>
	DoublyLinkedList(const DoublyLinkedList& other);

	/// <summary>
	/// Оператор присваивания. Выполняет глубокое копирование другого списка.
	/// </summary>
	/// <param name="other">Исходный список для копирования.</param>
	/// <returns>Ссылка на текущий объект.</returns>
	DoublyLinkedList& operator=(const DoublyLinkedList& other);

	/// <summary>
	/// Возвращает количество элементов в списке.
	/// </summary>
	/// <returns>Текущий размер списка.</returns>
	int GetSize() const;

	/// <summary>
	/// Проверяет, является ли список пустым.
	/// </summary>
	/// <returns>true, если список пуст, иначе false.</returns>
	bool IsEmpty() const;

	/// <summary>
	/// Добавляет элемент в конец списка.
	/// </summary>
	/// <param name="value">Значение добавляемого элемента.</param>
	void AddToEnd(int value);

	/// <summary>
	/// Добавляет элемент в начало списка.
	/// </summary>
	/// <param name="value">Значение добавляемого элемента.</param>
	void AddToBeginning(int value);

	/// <summary>
	/// Вставляет новый элемент после указанного узла.
	/// </summary>
	/// <param name="node">Узел, после которого производится вставка.</param>
	/// <param name="value">Значение вставляемого элемента.</param>
	void InsertAfter(ListNode* node, int value);

	/// <summary>
	/// Вставляет новый элемент перед указанным узлом.
	/// </summary>
	/// <param name="node">Узел, перед которым производится вставка.</param>
	/// <param name="value">Значение вставляемого элемента.</param>
	void InsertBefore(ListNode* node, int value);

	/// <summary>
	/// Удаляет первое вхождение элемента с указанным значением.
	/// </summary>
	/// <param name="value">Значение удаляемого элемента.</param>
	/// <returns>true, если элемент был найден и удален, иначе false.</returns>
	bool RemoveByValue(int value);

	/// <summary>
	/// Удаляет указанный узел из списка.
	/// </summary>
	/// <param name="node">Указатель на узел для удаления.</param>
	void RemoveNode(ListNode* node);

	/// <summary>
	/// Выполняет линейный поиск элемента по значению.
	/// </summary>
	/// <param name="value">Значение для поиска.</param>
	/// <returns>Указатель на найденный узел или nullptr, если элемент не найден.</returns>
	ListNode* LinearSearch(int value) const;

	/// <summary>
	/// Сортирует список методом пузырьковой сортировки (Bubble Sort).
	/// </summary>
	void BubbleSort();

	/// <summary>
	/// Выводит содержимое списка в консоль в прямом порядке.
	/// </summary>
	void Print() const;

	/// <summary>
	/// Выводит содержимое списка в консоль в обратном порядке.
	/// </summary>
	void PrintReverse() const;

	/// <summary>
	/// Очищает список, удаляя все элементы.
	/// </summary>
	void Clear();

	/// <summary>
	/// Возвращает указатель на голову (первый элемент) списка.
	/// </summary>
	/// <returns>Указатель на первый узел списка.</returns>
	ListNode* GetHead() const;

	/// <summary>
	/// Возвращает указатель на хвост (последний элемент) списка.
	/// </summary>
	/// <returns>Указатель на последний узел списка.</returns>
	ListNode* GetTail() const;

	/// <summary>
	/// Получает узел по индексу.
	/// </summary>
	/// <param name="index">Индекс узла.</param>
	/// <returns>Указатель на узел.</returns>
	ListNode* GetNodeAt(int index) const;

private:
	/// <summary>
	/// Вспомогательный метод для копирования содержимого другого списка.
	/// </summary>
	/// <param name="other">Исходный список для копирования.</param>
	void CopyFrom(const DoublyLinkedList& other);
};

/// <summary>
/// Отображает меню управления двусвязным списком в консоли.
/// </summary>
void ShowMenuList();