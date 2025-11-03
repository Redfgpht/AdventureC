#pragma once
#include "HashTable.h"
#include <vector>

/// <summary>
/// Класс словаря, реализованный на основе хеш-таблицы
/// </summary>
class Dictionary {
private:
	/// <summary>
	/// Экземпляр класса хеш-таблицы
	/// </summary>
	HashTable hashTable;

public:
	/// <summary>
	/// Конструктор словаря
	/// </summary>
	/// <param name="initialCapacity">Начальная емкость внутренней хеш-таблицы</param>
	Dictionary(size_t initialCapacity = 8) : hashTable(initialCapacity) {}

	/// <summary>
	/// Добавляет пару ключ-значение в словарь
	/// </summary>
	/// <param name="key">Ключ</param>
	/// <param name="value">Значение</param>
	/// <returns>true если добавление успешно</returns>
	bool add(const std::string& key, const std::string& value);

	/// <summary>
	/// Удаляет элемент по ключу
	/// </summary>
	/// <param name="key">Ключ для удаления</param>
	/// <returns>true если удаление успешно</returns>
	bool remove(const std::string& key);

	/// <summary>
	/// Ищет значение по ключу
	/// </summary>
	/// <param name="key">Ключ для поиска</param>
	/// <returns>Найденное значение или пустая строка</returns>
	std::string find(const std::string& key) const;

	/// <summary>
	/// Возвращает количество элементов в словаре
	/// </summary>
	/// <returns>Количество элементов</returns>
	size_t getSize() const { return hashTable.getSize(); }

	/// <summary>
	/// Выводит содержимое словаря
	/// </summary>
	void display() const;

	/// <summary>
	/// Выводит внутреннюю структуру хеш-таблицы
	/// </summary>
	void displayHashTable() const;
};

/// <summary>
/// Добавляет случайные элементы в словарь
/// </summary>
/// <param name="dict">Ссылка на объект словаря</param>
/// <param name="count">Количество элементов для добавления</param>
void addRandomElements(Dictionary& dict, int count);

/// <summary>
/// Функция для демонстрации всех возможностей хеш-таблицы
/// </summary>
void demonstration();