#pragma once
#include <string>
#include <vector>

/// <summary>
/// Структура для хранения пары ключ-значение в хеш-таблице
/// </summary>
struct KeyValue {
	/// <summary>
	/// Ключ
	/// </summary>
	std::string key;

	/// <summary>
	/// Значение
	/// </summary>
	std::string value;

	/// <summary>
	/// Указание на следующий элемент
	/// </summary>
	KeyValue* next;

	/// <summary>
	/// Конструктор элемента ключ-значение
	/// </summary>
	/// <param name="k">Ключ</param>
	/// <param name="v">Значение</param>
	KeyValue(const std::string& k, const std::string& v)
		: key(k), value(v), next(nullptr) {}
};

/// <summary>
/// Класс хеш-таблицы с методом цепочек для разрешения коллизий
/// </summary>
class HashTable {
private:
	std::vector<KeyValue*> table;
	size_t capacity;
	size_t size;
	double loadFactorThreshold;

	/// <summary>
	/// Вычисляет хеш ключа с использованием прямого метода Пирсена
	/// </summary>
	/// <param name="key">Ключ для хеширования</param>
	/// <returns>Индекс в хеш-таблице</returns>
	size_t pearsonHash(const std::string& key) const;

	/// <summary>
	/// Разрешает коллизии методом цепочек
	/// </summary>
	/// <param name="head">Голова цепочки</param>
	/// <param name="key">Ключ для добавления</param>
	/// <param name="value">Значение для добавления</param>
	/// <returns>Новая голова цепочки или nullptr при дубликате</returns>
	KeyValue* resolveCollision(KeyValue* head, const std::string& key, const std::string& value);

	/// <summary>
	/// Выполняет перехеширование таблицы при превышении коэффициента заполнения
	/// </summary>
	void rehash();

public:
	/// <summary>
	/// Конструктор хеш-таблицы
	/// </summary>
	/// <param name="initialCapacity">Начальная емкость таблицы</param>
	HashTable(size_t initialCapacity = 8);

	/// <summary>
	/// Деструктор хеш-таблицы
	/// </summary>
	~HashTable();

	/// <summary>
	/// Добавляет пару ключ-значение в таблицу
	/// </summary>
	/// <param name="key">Ключ</param>
	/// <param name="value">Значение</param>
	/// <returns>true если добавление успешно, false при дубликате</returns>
	bool insert(const std::string& key, const std::string& value);

	/// <summary>
	/// Удаляет элемент по ключу
	/// </summary>
	/// <param name="key">Ключ для удаления</param>
	/// <returns>true если удаление успешно, false если ключ не найден</returns>
	bool remove(const std::string& key);

	/// <summary>
	/// Ищет значение по ключу
	/// </summary>
	/// <param name="key">Ключ для поиска</param>
	/// <returns>Найденное значение или пустая строка</returns>
	std::string search(const std::string& key) const;

	/// <summary>
	/// Возвращает текущее количество элементов
	/// </summary>
	/// <returns>Количество элементов в таблице</returns>
	size_t getSize() const { return size; }

	/// <summary>
	/// Возвращает текущую емкость таблицы
	/// </summary>
	/// <returns>Емкость таблицы</returns>
	size_t getCapacity() const { return capacity; }

	/// <summary>
	/// Вычисляет коэффициент заполнения таблицы
	/// </summary>
	/// <returns>Коэффициент заполнения от 0 до 1</returns>
	double getLoadFactor() const { return static_cast<double>(size) / capacity; }

	/// <summary>
	/// Выводит текущее состояние таблицы в консоль
	/// </summary>
	void display() const;

	// Запрет копирования
	HashTable(const HashTable&) = delete;
	HashTable& operator=(const HashTable&) = delete;
};