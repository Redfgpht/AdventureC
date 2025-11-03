#include "stdafx.h"

// DynamicArray.cpp
#include "DynamicArray.h"
#include <iostream>

void DynamicArray::Resize(int newCapacity)
{
	int* newArray = new int[newCapacity];
	for (int i = 0; i < m_length; i++)
	{
		newArray[i] = m_array[i];
	}
	delete[] m_array;
	m_array = newArray;
	m_capacity = newCapacity;
}

void DynamicArray::CheckShrink()
{
	if (m_length > 0 && m_capacity >= m_length * GROWTH_FACTOR * GROWTH_FACTOR)
	{
		Resize(m_capacity / GROWTH_FACTOR);
	}
}

DynamicArray::DynamicArray() : m_length(0), m_capacity(INITIAL_CAPACITY)
{
	m_array = new int[m_capacity];
}

DynamicArray::~DynamicArray()
{
	delete[] m_array;
}

DynamicArray::DynamicArray(const DynamicArray& other) : m_length(other.m_length), m_capacity(other.m_capacity)
{
	m_array = new int[m_capacity];
	for (int i = 0; i < m_length; i++)
	{
		m_array[i] = other.m_array[i];
	}
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other)
{
	if (this != &other)
	{
		delete[] m_array;
		m_length = other.m_length;
		m_capacity = other.m_capacity;
		m_array = new int[m_capacity];
		for (int i = 0; i < m_length; i++)
		{
			m_array[i] = other.m_array[i];
		}
	}
	return *this;
}

void DynamicArray::Add(int value)
{
	if (m_length == m_capacity)
	{
		Resize(m_capacity * GROWTH_FACTOR);
	}
	m_array[m_length] = value;
	m_length++;
}

void DynamicArray::InsertAtBeginning(int value)
{
	if (m_length == m_capacity)
	{
		Resize(m_capacity * GROWTH_FACTOR);
	}
	for (int i = m_length; i > 0; i--)
	{
		m_array[i] = m_array[i - 1];
	}
	m_array[0] = value;
	m_length++;
}

void DynamicArray::InsertAtEnd(int value)
{
	Add(value);
}

void DynamicArray::InsertAfter(int index, int value)
{
	if (index < 0 || index >= m_length)
	{
		throw std::out_of_range("Index out of range");
	}
	if (m_length == m_capacity)
	{
		Resize(m_capacity * GROWTH_FACTOR);
	}
	for (int i = m_length; i > index + 1; i--)
	{
		m_array[i] = m_array[i - 1];
	}
	m_array[index + 1] = value;
	m_length++;
}

void DynamicArray::RemoveByIndex(int index)
{
	if (index < 0 || index >= m_length)
	{
		throw std::out_of_range("Index out of range");
	}
	for (int i = index; i < m_length - 1; i++)
	{
		m_array[i] = m_array[i + 1];
	}
	m_length--;
	CheckShrink();
}

void DynamicArray::RemoveByValue(int value)
{
	int writeIndex = 0;
	int removedCount = 0;
	for (int readIndex = 0; readIndex < m_length; readIndex++)
	{
		if (m_array[readIndex] != value)
		{
			m_array[writeIndex] = m_array[readIndex];
			writeIndex++;
		}
		else
		{
			removedCount++;
		}
	}
	m_length = writeIndex;
	if (removedCount > 0)
	{
		CheckShrink();
	}
}

int DynamicArray::LinearSearch(int value) const
{
	for (int i = 0; i < m_length; i++)
	{
		if (m_array[i] == value)
		{
			return i;
		}
	}
	return -1;
}

int DynamicArray::BinarySearch(int value) const
{
	int left = 0;
	int right = m_length - 1;

	while (left <= right)
	{
		int mid = left + (right - left) / 2;

		if (m_array[mid] == value)
		{
			return mid;
		}
		else if (m_array[mid] < value)
		{
			left = mid + 1;
		}
		else
		{
			right = mid - 1;
		}
	}
	return -1;
}

void DynamicArray::InsertionSort()
{
	for (int i = 1; i < m_length; i++)
	{
		int key = m_array[i];
		int j = i - 1;

		while (j >= 0 && m_array[j] > key)
		{
			m_array[j + 1] = m_array[j];
			j--;
		}
		m_array[j + 1] = key;
	}
}

int DynamicArray::GetLength() const
{
	return m_length;
}

int DynamicArray::Get(int index) const
{
	if (index < 0 || index >= m_length)
	{
		throw std::out_of_range("Index out of range");
	}
	return m_array[index];
}

void DynamicArray::Print() const
{
	std::cout << "[";
	for (int i = 0; i < m_length; i++)
	{
		std::cout << m_array[i];
		if (i < m_length - 1)
		{
			std::cout << ", ";
		}
	}
	std::cout << "]" << std::endl;
	std::cout << "Length: " << m_length << ", Capacity: " << m_capacity << std::endl;
}

bool DynamicArray::IsSorted() const
{
	for (int i = 1; i < m_length; i++)
	{
		if (m_array[i] < m_array[i - 1])
		{
			return false;
		}
	}
	return true;
}

/// <summary>
/// Отображает меню управления массивом.
/// </summary>
void ShowMenuDynamicArray()
{
	std::cout << "\n=== Меню Динамического Массива ===" << std::endl;
	std::cout << "1. Добавить элемент в конец" << std::endl;
	std::cout << "2. Вставить элемент в начало" << std::endl;
	std::cout << "3. Вставить элемент после индекса" << std::endl;
	std::cout << "4. Удалить элемент по индексу" << std::endl;
	std::cout << "5. Удалить элемент по значению" << std::endl;
	std::cout << "6. Линейный поиск" << std::endl;
	std::cout << "7. Бинарный поиск" << std::endl;
	std::cout << "8. Сортировка вставками" << std::endl;
	std::cout << "9. Вывести массив" << std::endl;
	std::cout << "10. Получить размер массива" << std::endl;
	std::cout << "0. Выход" << std::endl;
	std::cout << "Выберите опцию: ";
}