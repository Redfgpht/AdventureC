#include "stdafx.h"
#include "Validator.h"
#include "DynamicArray.h"
#include <string>
#include "List.h"
#include "ListItem.h"
#include <iostream>
#include <limits>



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

		// Очистка буфера ввода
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
				  break;
		}

		case 2:
		{
				  int value = GetIntegerInput("Введите значение: ");
				  list.AddToBeginning(value);
				  std::cout << "Элемент добавлен в начало." << std::endl;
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

void ShowMainMenu()
{
	std::cout << "\n=== ВЫБОР ЛАБОРАТОРНОЙ РАБОТЫ ===" << std::endl;
	std::cout << "1. Лабораторная работа 1 - Динамический массив" << std::endl;
	std::cout << "2. Лабораторная работа 2 - Двусвязный список" << std::endl;
	std::cout << "0. Выход из программы" << std::endl;
	std::cout << "Выберите лабораторную работу: ";
}