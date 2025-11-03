#include "stdafx.h"
#include "HashTable.h"
#include <iostream>
#include <iomanip>

/// <summary>
/// Таблица для прямого метода Пирсена (256 случайных байтов)
/// </summary>
const unsigned char PEARSON_TABLE[256] = {
	98, 6, 85, 150, 36, 23, 112, 164, 135, 207, 169, 5, 26, 64, 165, 219,
	61, 20, 68, 89, 130, 63, 52, 102, 24, 229, 132, 245, 80, 216, 195, 115,
	90, 168, 156, 203, 177, 120, 2, 190, 188, 7, 100, 185, 174, 243, 162, 10,
	237, 18, 253, 225, 8, 208, 172, 244, 255, 126, 101, 79, 145, 235, 228, 121,
	123, 251, 67, 250, 161, 0, 107, 97, 241, 111, 181, 82, 249, 33, 69, 55,
	59, 153, 29, 9, 213, 167, 84, 93, 30, 46, 94, 75, 151, 114, 73, 222,
	197, 96, 210, 45, 16, 227, 248, 202, 51, 152, 252, 125, 81, 206, 215, 186,
	39, 158, 178, 187, 131, 136, 1, 49, 50, 17, 141, 91, 47, 129, 60, 99,
	154, 35, 86, 171, 105, 34, 38, 200, 147, 58, 77, 118, 173, 246, 76, 254,
	133, 232, 196, 144, 198, 124, 53, 4, 108, 74, 223, 234, 134, 230, 157, 139,
	189, 205, 199, 128, 176, 19, 211, 236, 127, 192, 231, 70, 233, 88, 146, 44,
	183, 201, 22, 83, 13, 214, 116, 109, 159, 32, 95, 226, 140, 220, 57, 12,
	221, 31, 209, 182, 143, 92, 149, 184, 148, 62, 113, 65, 37, 27, 106, 166,
	3, 14, 204, 72, 21, 41, 56, 66, 28, 193, 40, 217, 25, 54, 179, 117,
	238, 87, 240, 155, 180, 170, 242, 212, 191, 163, 78, 218, 137, 194, 175, 110,
	43, 119, 224, 71, 122, 142, 42, 160, 104, 48, 247, 103, 15, 11, 138, 239
};

HashTable::HashTable(size_t initialCapacity)
: capacity(initialCapacity), size(0), loadFactorThreshold(0.75) {
	table.resize(capacity, nullptr);
}

HashTable::~HashTable() {
	for (size_t i = 0; i < capacity; ++i) {
		KeyValue* current = table[i];
		while (current != nullptr) {
			KeyValue* temp = current;
			current = current->next;
			delete temp;
		}
	}
}

size_t HashTable::pearsonHash(const std::string& key) const {
	unsigned char hash = 0;
	for (char c : key) {
		hash = PEARSON_TABLE[hash ^ static_cast<unsigned char>(c)];
	}
	return hash % capacity;
}

KeyValue* HashTable::resolveCollision(KeyValue* head, const std::string& key, const std::string& value) {
	KeyValue* current = head;
	KeyValue* prev = nullptr;

	// Проверяем, существует ли уже ключ
	while (current != nullptr) {
		if (current->key == key) {
			// Если key-value совпадают - дубликат, не добавляем
			if (current->value == value) {
				return nullptr;
			}
			// Если ключ существует, но значение другое - обновляем значение
			current->value = value;
			return head;
		}
		prev = current;
		current = current->next;
	}

	// Ключ не найден - добавляем новый элемент в начало цепочки
	KeyValue* newEntry = new KeyValue(key, value);
	newEntry->next = head;
	return newEntry;
}

bool HashTable::insert(const std::string& key, const std::string& value) {
	if (key.empty()) return false;

	size_t index = pearsonHash(key);
	KeyValue* newHead = resolveCollision(table[index], key, value);

	if (newHead == nullptr) {
		// Дубликат key-value - не добавляем
		return false;
	}

	if (newHead != table[index]) {
		// Добавлен новый элемент
		table[index] = newHead;
		size++;

		// Проверяем необходимость перехеширования
		if (getLoadFactor() > loadFactorThreshold) {
			rehash();
		}
	}

	return true;
}

bool HashTable::remove(const std::string& key) {
	if (key.empty()) return false;

	size_t index = pearsonHash(key);
	KeyValue* current = table[index];
	KeyValue* prev = nullptr;

	while (current != nullptr) {
		if (current->key == key) {
			if (prev == nullptr) {
				// Удаляем первый элемент цепочки
				table[index] = current->next;
			}
			else {
				// Удаляем элемент из середины/конца
				prev->next = current->next;
			}
			delete current;
			size--;
			return true;
		}
		prev = current;
		current = current->next;
	}

	return false;
}

std::string HashTable::search(const std::string& key) const {
	if (key.empty()) return "";

	size_t index = pearsonHash(key);
	KeyValue* current = table[index];

	while (current != nullptr) {
		if (current->key == key) {
			return current->value;
		}
		current = current->next;
	}

	return "";
}

void HashTable::rehash() {
	size_t newCapacity = capacity * 2;
	std::vector<KeyValue*> newTable(newCapacity, nullptr);

	// Сохраняем старую таблицу
	std::vector<KeyValue*> oldTable = table;
	size_t oldCapacity = capacity;

	// Обновляем параметры
	table = newTable;
	capacity = newCapacity;
	size = 0;  // Сбрасываем размер - будем пересчитывать

	// Перемещаем все элементы в новую таблицу
	for (size_t i = 0; i < oldCapacity; ++i) {
		KeyValue* current = oldTable[i];
		while (current != nullptr) {
			KeyValue* next = current->next;

			// Вычисляем новый индекс
			size_t newIndex = pearsonHash(current->key);

			// Вставляем в новую таблицу
			current->next = newTable[newIndex];
			newTable[newIndex] = current;
			size++;  // Увеличиваем размер

			current = next;
		}
	}

	std::cout << "Перехеширование выполнено! Новый размер: " << capacity << std::endl;
}

void HashTable::display() const {
	std::cout << "Хеш-таблица (размер: " << size << ", емкость: " << capacity
		<< ", коэффициент заполнения: " << std::fixed << std::setprecision(2)
		<< getLoadFactor() << "):" << std::endl;

	for (size_t i = 0; i < capacity; ++i) {
		std::cout << "[" << i << "]: ";

		if (table[i] == nullptr) {
			std::cout << "пусто";
		}
		else {
			KeyValue* current = table[i];
			while (current != nullptr) {
				std::cout << "{" << current->key << ":" << current->value << "}";
				if (current->next != nullptr) {
					std::cout << " -> ";
				}
				current = current->next;
			}
		}
		std::cout << std::endl;
	}
	std::cout << std::endl;
}