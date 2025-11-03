#include "stdafx.h"
#include "Dictionary.h"
#include <ctime>
#include <iostream>

bool Dictionary::add(const std::string& key, const std::string& value) {
	bool result = hashTable.insert(key, value);
	if (result) {
		std::cout << "Добавлено: " << key << " -> " << value << std::endl;
	}
	else {
		std::cout << "Не удалось добавить " << key << " (возможно, дубликат)" << std::endl;
	}
	return result;
}

bool Dictionary::remove(const std::string& key) {
	bool result = hashTable.remove(key);
	if (result) {
		std::cout << "Удалено: " << key << std::endl;
	}
	else {
		std::cout << "Ключ не найден: " << key << std::endl;
	}
	return result;
}

std::string Dictionary::find(const std::string& key) const {
	std::string result = hashTable.search(key);
	if (!result.empty()) {
		std::cout << "Найдено: " << key << " -> " << result << std::endl;
	}
	else {
		std::cout << "Ключ не найден: " << key << std::endl;
	}
	return result;
}

void Dictionary::display() const {
	std::cout << "=== СЛОВАРЬ ===" << std::endl;
	std::cout << "Всего элементов: " << getSize() << std::endl;

	// Для простоты выводим через хеш-таблицу
	displayHashTable();
}

void Dictionary::displayHashTable() const {
	hashTable.display();
}

void addRandomElements(Dictionary& dict, int count) {
	std::srand(static_cast<unsigned int>(std::time(nullptr)));
	const std::string chars = "abcdefghijklmnopqrstuvwxyz";

	for (int i = 0; i < count; ++i) {
		// Генерируем случайный ключ длиной 3-6 символов
		int keyLength = 3 + std::rand() % 4;
		std::string key;
		for (int j = 0; j < keyLength; ++j) {
			key += chars[std::rand() % chars.length()];
		}

		// Генерируем случайное значение
		std::string value = "value_" + std::to_string(i);

		dict.add(key, value);
	}
}

void demonstration() {
	Dictionary dict(4); // Маленькая таблица для демонстрации перехеширования

	std::cout << "\n=== ДЕМОНСТРАЦИЯ ВОЗМОЖНОСТЕЙ ХЕШ-ТАБЛИЦЫ ===" << std::endl;

	// 1. Добавление нескольких наборов key-value
	std::cout << "\n1. Добавление элементов:" << std::endl;
	dict.add("apple", "яблоко");
	dict.add("banana", "банан");
	dict.add("cat", "кот");
	dict.add("dog", "собака");
	dict.displayHashTable();

	// 2. Удаление элементов
	std::cout << "2. Удаление элементов:" << std::endl;
	dict.remove("banana");
	dict.displayHashTable();

	// 3. Поиск элементов
	std::cout << "3. Поиск элементов:" << std::endl;
	dict.find("apple");
	dict.find("banana");

	// 4. Добавление дублирующихся ключей (коллизии)
	std::cout << "4. Дублирующиеся ключи (коллизии):" << std::endl;
	dict.add("cat", "кошка"); // Другой value для существующего ключа
	dict.add("cat", "кошка"); // Полный дубликат key-value
	dict.displayHashTable();

	// 5. Демонстрация перехеширования
	std::cout << "5. Демонстрация перехеширования:" << std::endl;
	dict.add("one", "один");
	dict.add("two", "два");
	dict.add("three", "три");
	dict.add("four", "четыре"); // Должно вызвать перехеширование
	dict.add("five", "пять");
	dict.add("six", "шесть");
}