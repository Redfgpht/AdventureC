#include "stdafx.h"
#include "Validator.h"
#include "Dictionary.h"
#include "HashTable.h"
#include "DynamicArray.h"
#include "Queue.h"
#include "Stack.h"
#include "CircularBuffer.h"
#include <string>
#include "List.h"
#include "ListItem.h"
#include "BinarySearchTree.h"
#include "Treap.h"
#include <iostream>
#include <limits>


//менюшки
void ShowMainMenu() {
	std::cout << "\n=== ГЛАВНОЕ МЕНЮ ===" << std::endl;
	std::cout << "1. Лабораторная работа 1 - Динамический массив" << std::endl;
	std::cout << "2. Лабораторная работа 2 - Двусвязный список" << std::endl;
	std::cout << "3. Лабораторная работа 3 - Стек" << std::endl;
	std::cout << "4. Лабораторная работа 3 - Кольцевой буфер" << std::endl;
	std::cout << "5. Лабораторная работа 3 - Очередь на кольцевом буфере" << std::endl;
	std::cout << "6. Лабораторная работа 3 - Очередь на двух стеках" << std::endl;
	std::cout << "7. Лабораторная работа 4 - Хеш-таблица" << std::endl;
	std::cout << "8. Лабораторная работа 5 - " << std::endl;
	std::cout << "9. Лабораторная работа 5 - " << std::endl;
	std::cout << "0. Выход из программы" << std::endl;
	std::cout << "Ваш выбор: ";
}

void ShowStackMenu() {
	std::cout << "\n========== МЕНЮ СТЕКА ==========" << std::endl;
	std::cout << "1. Добавить элемент (Push)" << std::endl;
	std::cout << "2. Извлечь элемент (Pop)" << std::endl;
	std::cout << "3. Изменить размер стека" << std::endl;
	std::cout << "4. Показать информацию о стеке" << std::endl;
	std::cout << "0. Вернуться в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}

void ShowCircularBufferMenu() {
	std::cout << "\n========== МЕНЮ КОЛЬЦЕВОГО БУФЕРА ==========" << std::endl;
	std::cout << "1. Добавить элемент в буфер" << std::endl;
	std::cout << "2. Извлечь элемент из буфера" << std::endl;
	std::cout << "3. Изменить размер буфера" << std::endl;
	std::cout << "4. Показать информацию о буфере" << std::endl;
	std::cout << "0. Вернуться в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}

void ShowQueueCircularMenu() {
	std::cout << "\n========== МЕНЮ ОЧЕРЕДИ (кольцевой буфер) ==========" << std::endl;
	std::cout << "1. Добавить элемент в очередь (Enqueue)" << std::endl;
	std::cout << "2. Извлечь элемент из очереди (Dequeue)" << std::endl;
	std::cout << "3. Показать информацию об очереди" << std::endl;
	std::cout << "0. Вернуться в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}

void ShowQueueTwoStacksMenu() {
	std::cout << "\n========== МЕНЮ ОЧЕРЕДИ (два стека) ==========" << std::endl;
	std::cout << "1. Добавить элемент в очередь (Enqueue)" << std::endl;
	std::cout << "2. Извлечь элемент из очереди (Dequeue)" << std::endl;
	std::cout << "3. Показать информацию об очереди" << std::endl;
	std::cout << "0. Вернуться в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}

void ShowTreapMenu() {
	std::cout << "\n=== ДЕКАРТОВО ДЕРЕВО ===" << std::endl;
	std::cout << "1. Добавить элемент (неоптимизированный алгоритм)" << std::endl;
	std::cout << "2. Удалить элемент (неоптимизированный алгоритм)" << std::endl;
	std::cout << "3. Добавить элемент (оптимизированный алгоритм)" << std::endl;
	std::cout << "4. Удалить элемент (оптимизированный алгоритм)" << std::endl;
	std::cout << "5. Найти элемент" << std::endl;
	std::cout << "0. Назад в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}

void ShowBinarySearchTreeMenu() {
	std::cout << "\n=== БИНАРНОЕ ДЕРЕВО ПОИСКА ===" << std::endl;
	std::cout << "1. Добавить элемент" << std::endl;
	std::cout << "2. Удалить элемент" << std::endl;
	std::cout << "3. Найти элемент" << std::endl;
	std::cout << "4. Найти минимальный элемент" << std::endl;
	std::cout << "5. Найти максимальный элемент" << std::endl;
	std::cout << "0. Назад в главное меню" << std::endl;
	std::cout << "Выберите опцию: ";
}



int DynamicArrayConsolePrint()
{
	DynamicArray arr;
	int choice = 0;
	int value = 0;
	int index = 0;

	do
	{
		ShowMenuDynamicArray();
		std::cin >> choice;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "Ошибка ввода! Пожалуйста, введите число." << std::endl;
			continue;
		}

		switch (choice)
		{
		case 1:
			std::cout << "Введите значение: ";
			std::cin >> value;
			arr.Add(value);
			std::cout << "Элемент добавлен." << std::endl;
			break;

		case 2:
			std::cout << "Введите значение: ";
			std::cin >> value;
			arr.InsertAtBeginning(value);
			std::cout << "Элемент вставлен в начало." << std::endl;
			break;

		case 3:
			std::cout << "Введите индекс: ";
			std::cin >> index;
			std::cout << "Введите значение: ";
			std::cin >> value;
			try
			{
				arr.InsertAfter(index, value);
				std::cout << "Элемент вставлен после индекса " << index << "." << std::endl;
			}
			catch (const std::out_of_range& e)
			{
				std::cout << "Ошибка: " << e.what() << std::endl;
			}
			break;

		case 4:
			std::cout << "Введите индекс: ";
			std::cin >> index;
			try
			{
				arr.RemoveByIndex(index);
				std::cout << "Элемент удален." << std::endl;
			}
			catch (const std::out_of_range& e)
			{
				std::cout << "Ошибка: " << e.what() << std::endl;
			}
			break;

		case 5:
			std::cout << "Введите значение: ";
			std::cin >> value;
			arr.RemoveByValue(value);
			std::cout << "Попытка удаления элемента завершена." << std::endl;
			break;

		case 6:
			std::cout << "Введите значение для поиска: ";
			std::cin >> value;
			index = arr.LinearSearch(value);
			if (index != -1)
			{
				std::cout << "Элемент найден по индексу: " << index << std::endl;
			}
			else
			{
				std::cout << "Элемент не найден." << std::endl;
			}
			break;

		case 7:
			std::cout << "Введите значение для поиска: ";
			std::cin >> value;
			if (!arr.IsSorted())
			{
				std::cout << "Предупреждение: массив не отсортирован, бинарный поиск может работать некорректно." << std::endl;
			}
			index = arr.BinarySearch(value);
			if (index != -1)
			{
				std::cout << "Элемент найден по индексу: " << index << std::endl;
			}
			else
			{
				std::cout << "Элемент не найден." << std::endl;
			}
			break;

		case 8:
			arr.InsertionSort();
			std::cout << "Массив отсортирован методом вставок." << std::endl;
			break;

		case 9:
			std::cout << "Содержимое массива:" << std::endl;
			arr.Print();
			break;

		case 10:
			std::cout << "Размер массива: " << arr.GetLength() << std::endl;
			break;

		case 0:
			std::cout << "Выход из программы..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 10." << std::endl;
			break;
		}

		// Очистка буфера после обработки команды
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	} while (choice != 0);

	return 0;
}

int ListConsolePrint()
{
	DoublyLinkedList list;
	int choice = 0;

	do
	{
		ShowMenuList();
		choice = GetIntegerInput("");

		switch (choice)
		{
		case 1:
		{
				  int value = GetIntegerInput("Введите значение: ");
				  list.AddToEnd(value);
				  std::cout << "Элемент добавлен в конец." << std::endl;
				  list.Print();
				  break;
		}

		case 2:
		{
				  int value = GetIntegerInput("Введите значение: ");
				  list.AddToBeginning(value);
				  std::cout << "Элемент добавлен в начало." << std::endl;
				  list.Print();
				  break;
		}

		case 3:
		{
				  if (list.IsEmpty())
				  {
					  std::cout << "Список пуст!" << std::endl;
					  break;
				  }
				  int searchValue = GetIntegerInput("Введите значение элемента, после которого вставить: ");
				  ListNode* node = list.LinearSearch(searchValue);
				  if (node != nullptr)
				  {
					  int value = GetIntegerInput("Введите значение для вставки: ");
					  list.InsertAfter(node, value);
					  std::cout << "Элемент вставлен." << std::endl;
				  }
				  else
				  {
					  std::cout << "Элемент не найден!" << std::endl;
				  }
				  list.Print();
				  break;
		}

		case 4:
		{
				  if (list.IsEmpty())
				  {
					  std::cout << "Список пуст!" << std::endl;
					  break;
				  }
				  int searchValue = GetIntegerInput("Введите значение элемента, перед которым вставить: ");
				  ListNode* node = list.LinearSearch(searchValue);
				  if (node != nullptr)
				  {
					  int value = GetIntegerInput("Введите значение для вставки: ");
					  list.InsertBefore(node, value);
					  std::cout << "Элемент вставлен." << std::endl;
				  }
				  else
				  {
					  std::cout << "Элемент не найден!" << std::endl;
				  }
				  list.Print();
				  break;
		}

		case 5:
		{
				  if (list.IsEmpty())
				  {
					  std::cout << "Список пуст!" << std::endl;
					  break;
				  }
				  int value = GetIntegerInput("Введите значение для удаления: ");
				  if (list.RemoveByValue(value))
				  {
					  std::cout << "Элемент удален." << std::endl;
				  }
				  else
				  {
					  std::cout << "Элемент не найден!" << std::endl;
				  }
				  list.Print();
				  break;
		}

		case 6:
		{
				  if (list.IsEmpty())
				  {
					  std::cout << "Список пуст!" << std::endl;
					  break;
				  }
				  int value = GetIntegerInput("Введите значение для поиска: ");
				  ListNode* node = list.LinearSearch(value);
				  if (node != nullptr)
				  {
					  std::cout << "Элемент найден." << std::endl;
				  }
				  else
				  {
					  std::cout << "Элемент не найден!" << std::endl;
				  }
				  list.Print();
				  break;
		}

		case 7:
		{
				  if (list.IsEmpty())
				  {
					  std::cout << "Список пуст!" << std::endl;
					  break;
				  }
				  list.BubbleSort();
				  std::cout << "Список отсортирован." << std::endl;
				  list.Print();
				  break;
		}

		case 8:
			list.Print();
			break;

		case 9:
			list.PrintReverse();
			break;

		case 0:
			std::cout << "Выход из программы." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Попробуйте снова." << std::endl;
			break;
		}
	} while (choice != 0);

	return 0;
}

int StackConsolePrint() {
	Stack* stack = CreateStack(3);
	int choice = 0;
	int value = 0;

	do {
		ShowStackMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			Push(stack, value);
			std::cout << "Элемент " << value << " добавлен в стек." << std::endl;
			PrintStackInfo(stack);
			break;

		case 2:
			if (!IsEmpty(stack)) {
				value = Pop(stack);
				std::cout << "Извлечен элемент: " << value << std::endl;
			}
			else {
				std::cout << "Стек пуст!" << std::endl;
			}
			break;

		case 3:
			value = GetIntegerInput("Введите новый размер: ");
			ResizeStack(stack, value);
			PrintStackInfo(stack);
			break;

		case 4:
			PrintStackInfo(stack);
			break;

		case 0:
			std::cout << "Выход из меню стека..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 5." << std::endl;
			break;
		}

	} while (choice != 0);

	DeleteStack(stack);
	return 0;
}

int CircularBufferConsolePrint() {
	CircularBuffer* buffer = CreateCircularBuffer(3);
	int choice = 0;
	int value = 0;

	do {
		ShowCircularBufferMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			if (AddToBuffer(buffer, value)) {
				std::cout << "Элемент " << value << " добавлен в буфер." << std::endl;
			}
			else {
				std::cout << "Буфер полон! Элемент не добавлен." << std::endl;
			}
			PrintBuffer(buffer);
			break;

		case 2:
			value = GetFromBuffer(buffer);
			if (value != -1) {
				std::cout << "Извлечен элемент: " << value << std::endl;
			}
			PrintBuffer(buffer);
			break;

		case 3:
			value = GetIntegerInput("Введите новый размер: ");
			ResizeBuffer(buffer, value);
			PrintBuffer(buffer);
			break;

		case 4:
			PrintBuffer(buffer);
			break;

		case 0:
			std::cout << "Выход из меню кольцевого буфера..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 6." << std::endl;
			break;
		}

	} while (choice != 0);

	DeleteBuffer(buffer);
	return 0;
}

int QueueCircularConsolePrint() {
	QueueCircular* queue = CreateQueueCircular(3);
	int choice = 0;
	int value = 0;

	do {
		ShowQueueCircularMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			EnqueueCircular(queue, value);
			PrintBuffer(queue->buffer);
			break;

		case 2:
			value = DequeueCircular(queue);
			if (value != -1) {
				std::cout << "Извлечен элемент: " << value << std::endl;
			}
			PrintBuffer(queue->buffer);
			break;

		case 3:
			PrintBuffer(queue->buffer);
			break;

		case 0:
			std::cout << "Выход из меню очереди..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 3." << std::endl;
			break;
		}

	} while (choice != 0);

	DeleteQueueCircular(queue);
	return 0;
}

int QueueTwoStacksConsolePrint() {
	QueueTwoStacks* queue = CreateQueueTwoStacks();
	int choice = 0;
	int value = 0;

	do {
		ShowQueueTwoStacksMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			EnqueueTwoStacks(queue, value);
			std::cout << "Элемент " << value << " добавлен в очередь." << std::endl;
			break;

		case 2:
			value = DequeueTwoStacks(queue);
			if (value != -1) {
				std::cout << "Извлечен элемент: " << value << std::endl;
			}
			break;

		case 3:
			std::cout << "Информация об очереди:" << std::endl;
			std::cout << "Элементов во входном стеке: " << (queue->inputStack->top + 1) << std::endl;
			std::cout << "Элементов в выходном стеке: " << (queue->outputStack->top + 1) << std::endl;
			std::cout << "Всего элементов в очереди: "
				<< (queue->inputStack->top + 1 + queue->outputStack->top + 1) << std::endl;
			break;

		case 0:
			std::cout << "Выход из меню очереди..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 3." << std::endl;
			break;
		}

	} while (choice != 0);

	DeleteQueueTwoStacks(queue);
	return 0;
}

int HashTableConsolePrint() {
	Dictionary dict;
	int choice = 0;
	std::string key, value;

	do {
		std::cout << "\n=== МЕНЮ ХЕШ-ТАБЛИЦЫ ===" << std::endl;
		std::cout << "1. Добавить элемент" << std::endl;
		std::cout << "2. Удалить элемент" << std::endl;
		std::cout << "3. Найти элемент" << std::endl;
		std::cout << "4. Показать словарь" << std::endl;
		std::cout << "5. Показать хеш-таблицу" << std::endl;
		std::cout << "6. Демонстрация всех возможностей" << std::endl;
		std::cout << "7. Добавить случайные элементы" << std::endl;
		std::cout << "0. Назад в главное меню" << std::endl;

		choice = GetIntegerInput("Выберите действие: ");

		switch (choice) {
		case 1: {
					std::cout << "Введите ключ: ";
					std::getline(std::cin, key);
					std::cout << "Введите значение: ";
					std::getline(std::cin, value);
					dict.add(key, value);
					break;
		}
		case 2: {
					std::cout << "Введите ключ для удаления: ";
					std::getline(std::cin, key);
					dict.remove(key);
					break;
		}
		case 3: {
					std::cout << "Введите ключ для поиска: ";
					std::getline(std::cin, key);
					dict.find(key);
					break;
		}
		case 4:
			dict.display();
			break;
		case 5:
			dict.displayHashTable();
			break;
		case 6:
			demonstration();
			break;
		case 7: {
					int count = GetIntegerInput("Сколько случайных элементов добавить? ");
					addRandomElements(dict, count);
					break;
		}
		case 0:
			std::cout << "Возврат в главное меню..." << std::endl;
			break;
		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 7." << std::endl;
			break;
		}

	} while (choice != 0);

	return 0;
}

int BinarySearchTreeConsolePrint() {
	BinarySearchTree tree;
	int choice = 0;
	int value = 0;

	do {
		ShowBinarySearchTreeMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			tree.Insert(value);
			std::cout << "Элемент добавлен" << std::endl;
			break;

		case 2:
			value = GetIntegerInput("Введите значение для удаления: ");
			tree.Remove(value);
			std::cout << "Элемент удален" << std::endl;
			break;

		case 3:
			value = GetIntegerInput("Введите значение для поиска: ");
			if (tree.Find(value)) {
				std::cout << "Элемент найден" << std::endl;
			}
			else {
				std::cout << "Элемент не найден" << std::endl;
			}
			break;

		case 4:
			value = tree.FindMinimum();
			if (value != -1) {
				std::cout << "Минимальный элемент: " << value << std::endl;
			}
			else {
				std::cout << "Дерево пусто" << std::endl;
			}
			break;

		case 5:
			value = tree.FindMaximum();
			if (value != -1) {
				std::cout << "Максимальный элемент: " << value << std::endl;
			}
			else {
				std::cout << "Дерево пусто" << std::endl;
			}
			break;

		case 0:
			std::cout << "Выход из меню бинарного дерева поиска..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 5." << std::endl;
			break;
		}

	} while (choice != 0);

	return 0;
}

int TreapConsolePrint() {
	Treap tree;
	int choice = 0;
	int value = 0;
	int priority = 0;

	do {
		ShowTreapMenu();
		choice = GetIntegerInput("");

		switch (choice) {
		case 1:
			value = GetIntegerInput("Введите значение: ");
			priority = GetIntegerInput("Введите приоритет: ");
			tree.Insert(value, priority);
			std::cout << "Элемент добавлен" << std::endl;
			break;

		case 2:
			value = GetIntegerInput("Введите значение для удаления: ");
			tree.Remove(value);
			std::cout << "Элемент удален" << std::endl;
			break;

		case 3:
			value = GetIntegerInput("Введите значение: ");
			priority = GetIntegerInput("Введите приоритет: ");
			tree.InsertOptimized(value, priority);
			std::cout << "Элемент добавлен (оптимизированный алгоритм)" << std::endl;
			break;

		case 4:
			value = GetIntegerInput("Введите значение для удаления: ");
			tree.RemoveOptimized(value);
			std::cout << "Элемент удален (оптимизированный алгоритм)" << std::endl;
			break;

		case 5:
			value = GetIntegerInput("Введите значение для поиска: ");
			if (tree.Find(value)) {
				std::cout << "Элемент найден" << std::endl;
			}
			else {
				std::cout << "Элемент не найден" << std::endl;
			}
			break;

		case 0:
			std::cout << "Выход из меню декартова дерева..." << std::endl;
			break;

		default:
			std::cout << "Неверный выбор! Пожалуйста, выберите опцию от 0 до 5." << std::endl;
			break;
		}

	} while (choice != 0);

	return 0;
}