
#include "stdafx.h"
#include "List.h"
#include <iostream>
#include <stdexcept>
#include <chrono>
#include <vector>
#include <random>
#include <fstream>

/// <summary>
/// Конструктор по умолчанию.
/// </summary>
DoublyLinkedList::DoublyLinkedList()
: _head(nullptr), _tail(nullptr), _size(0)
{
}

/// <summary>
/// Деструктор.
/// </summary>
DoublyLinkedList::~DoublyLinkedList()
{
	Clear();
}

/// <summary>
/// Конструктор копирования.
/// </summary>
/// <param name="other">Другой список.</param>
DoublyLinkedList::DoublyLinkedList(const DoublyLinkedList& other)
: _head(nullptr), _tail(nullptr), _size(0)
{
	CopyFrom(other);
}

/// <summary>
/// Оператор присваивания.
/// </summary>
/// <param name="other">Другой список.</param>
/// <returns>Ссылка на текущий объект.</returns>
DoublyLinkedList& DoublyLinkedList::operator=(const DoublyLinkedList& other)
{
	if (this != &other)
	{
		Clear();
		CopyFrom(other);
	}
	return *this;
}

/// <summary>
/// Возвращает размер списка.
/// </summary>
/// <returns>Размер списка.</returns>
int DoublyLinkedList::GetSize() const
{
	return _size;
}

/// <summary>
/// Проверяет, пуст ли список.
/// </summary>
/// <returns>true, если список пуст, иначе false.</returns>
bool DoublyLinkedList::IsEmpty() const
{
	return _size == 0;
}

/// <summary>
/// Добавляет элемент в конец списка.
/// </summary>
/// <param name="value">Значение элемента.</param>
void DoublyLinkedList::AddToEnd(int value)
{
	ListNode* newNode = new ListNode(value);

	if (IsEmpty())
	{
		_head = _tail = newNode;
	}
	else
	{
		_tail->Next = newNode;
		newNode->Previous = _tail;
		_tail = newNode;
	}
	_size++;
}

/// <summary>
/// Добавляет элемент в начало списка.
/// </summary>
/// <param name="value">Значение элемента.</param>
void DoublyLinkedList::AddToBeginning(int value)
{
	ListNode* newNode = new ListNode(value);

	if (IsEmpty())
	{
		_head = _tail = newNode;
	}
	else
	{
		newNode->Next = _head;
		_head->Previous = newNode;
		_head = newNode;
	}
	_size++;
}

/// <summary>
/// Вставляет элемент после каждого вхождения значения указанного узла.
/// </summary>
/// <param name="node">Узел, значение которого используется для поиска.</param>
/// <param name="value">Значение нового элемента.</param>
void DoublyLinkedList::InsertAfter(ListNode* node, int value)
{
	if (node == nullptr)
	{
		throw std::invalid_argument("Node cannot be null");
	}

	int targetValue = node->Value;
	ListNode* current = _head;

	while (current != nullptr)
	{
		if (current->Value == targetValue)
		{
			ListNode* newNode = new ListNode(value);

			newNode->Previous = current;
			newNode->Next = current->Next;

			if (current->Next != nullptr)
			{
				current->Next->Previous = newNode;
			}
			else
			{
				_tail = newNode;
			}

			current->Next = newNode;
			_size++;

			current = newNode->Next;
		}
		else
		{
			current = current->Next;
		}
	}
}

/// <summary>
/// Вставляет элемент перед каждым вхождением значения указанного узла.
/// </summary>
/// <param name="node">Узел, значение которого используется для поиска.</param>
/// <param name="value">Значение нового элемента.</param>
void DoublyLinkedList::InsertBefore(ListNode* node, int value)
{
	if (node == nullptr)
	{
		throw std::invalid_argument("Node cannot be null");
	}

	int targetValue = node->Value;
	ListNode* current = _head;

	while (current != nullptr)
	{
		if (current->Value == targetValue)
		{
			ListNode* newNode = new ListNode(value);
			newNode->Next = current;
			newNode->Previous = current->Previous;

			if (current->Previous != nullptr)
			{
				current->Previous->Next = newNode;
			}
			else
			{
				_head = newNode;
			}

			current->Previous = newNode;
			_size++;

			current = current->Next;
		}
		else
		{
			current = current->Next;
		}
	}
}

/// <summary>
/// Удаляет элемент по значению (первое вхождение).
/// </summary>
/// <param name="value">Значение элемента.</param>
/// <returns>true, если элемент был удален, иначе false.</returns>
bool DoublyLinkedList::RemoveByValue(int value)
{
	ListNode* nodeToRemove = LinearSearch(value);
	if (nodeToRemove != nullptr)
	{
		RemoveNode(nodeToRemove);
		return true;
	}
	return false;
}

/// <summary>
/// Удаляет элемент по указателю.
/// </summary>
/// <param name="node">Узел для удаления.</param>
void DoublyLinkedList::RemoveNode(ListNode* node)
{
	if (node == nullptr)
	{
		return;
	}

	if (node == _head)
	{
		_head = _head->Next;
		if (_head != nullptr)
		{
			_head->Previous = nullptr;
		}
	}
	else if (node == _tail)
	{
		_tail = _tail->Previous;
		if (_tail != nullptr)
		{
			_tail->Next = nullptr;
		}
	}
	else
	{
		node->Previous->Next = node->Next;
		node->Next->Previous = node->Previous;
	}

	delete node;
	_size--;

	if (_size == 0)
	{
		_head = _tail = nullptr;
	}
}

/// <summary>
/// Линейный поиск элемента по значению.
/// </summary>
/// <param name="value">Значение для поиска.</param>
/// <returns>Указатель на найденный узел или nullptr.</returns>
ListNode* DoublyLinkedList::LinearSearch(int value) const
{
	ListNode* current = _head;
	while (current != nullptr)
	{
		if (current->Value == value)
		{
			return current;
		}
		current = current->Next;
	}
	return nullptr;
}

/// <summary>
/// Сортировка списка (пузырьковая сортировка).
/// </summary>
void DoublyLinkedList::BubbleSort()
{
	if (_size < 2)
	{
		return;
	}

	bool swapped;
	do
	{
		swapped = false;
		ListNode* current = _head;

		while (current != nullptr && current->Next != nullptr)
		{
			if (current->Value > current->Next->Value)
			{
				// Обмен значениями
				int temp = current->Value;
				current->Value = current->Next->Value;
				current->Next->Value = temp;
				swapped = true;
			}
			current = current->Next;
		}
	} while (swapped);
}

/// <summary>
/// Выводит список в консоль.
/// </summary>
void DoublyLinkedList::Print() const
{
	ListNode* current = _head;
	std::cout << "Список (размер: " << _size << "): ";
	while (current != nullptr)
	{
		std::cout << current->Value;
		if (current->Next != nullptr)
		{
			std::cout << " <-> ";
		}
		current = current->Next;
	}
	std::cout << std::endl;
}

/// <summary>
/// Выводит список в консоль в обратном порядке.
/// </summary>
void DoublyLinkedList::PrintReverse() const
{
	ListNode* current = _tail;
	std::cout << "Список в обратном порядке: ";
	while (current != nullptr)
	{
		std::cout << current->Value;
		if (current->Previous != nullptr)
		{
			std::cout << " <-> ";
		}
		current = current->Previous;
	}
	std::cout << std::endl;
}

/// <summary>
/// Очищает список.
/// </summary>
void DoublyLinkedList::Clear()
{
	ListNode* current = _head;
	while (current != nullptr)
	{
		ListNode* next = current->Next;
		delete current;
		current = next;
	}
	_head = _tail = nullptr;
	_size = 0;
}

/// <summary>
/// Возвращает указатель на голову списка.
/// </summary>
/// <returns>Указатель на первый узел.</returns>
ListNode* DoublyLinkedList::GetHead() const
{
	return _head;
}

/// <summary>
/// Возвращает указатель на хвост списка.
/// </summary>
/// <returns>Указатель на последний узел.</returns>
ListNode* DoublyLinkedList::GetTail() const
{
	return _tail;
}

/// <summary>
/// Копирует содержимое другого списка.
/// </summary>
/// <param name="other">Другой список.</param>
void DoublyLinkedList::CopyFrom(const DoublyLinkedList& other)
{
	ListNode* current = other._head;
	while (current != nullptr)
	{
		AddToEnd(current->Value);
		current = current->Next;
	}
}

/// <summary>
/// Получает узел по индексу.
/// </summary>
/// <param name="index">Индекс узла.</param>
/// <returns>Указатель на узел.</returns>
ListNode* DoublyLinkedList::GetNodeAt(int index) const
{
	if (index < 0 || index >= _size)
	{
		return nullptr;
	}

	ListNode* current = _head;
	for (int i = 0; i < index; i++)
	{
		current = current->Next;
	}
	return current;
}


/// <summary>
/// Основное меню программы.
/// </summary>
void ShowMenuList()
{
	std::cout << "\n=== ДВУСВЯЗНЫЙ СПИСОК ===" << std::endl;
	std::cout << "1. Добавить элемент в конец" << std::endl;
	std::cout << "2. Добавить элемент в начало" << std::endl;
	std::cout << "3. Вставить после элемента" << std::endl;
	std::cout << "4. Вставить перед элементом" << std::endl;
	std::cout << "5. Удалить элемент по значению" << std::endl;
	std::cout << "6. Найти элемент" << std::endl;
	std::cout << "7. Отсортировать список" << std::endl;
	std::cout << "8. Показать список" << std::endl;
	std::cout << "9. Показать список в обратном порядке" << std::endl;
	std::cout << "0. Выход" << std::endl;
	std::cout << "Выберите действие: ";
}