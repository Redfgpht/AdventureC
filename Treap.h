#pragma once

/// <summary>
/// Узел декартова дерева
/// </summary>
struct TreapNode {
	/// <summary>
	/// Ключ
	/// </summary>
	int Key;

	/// <summary>
	/// Приорететность
	/// </summary>
	int Priority;

	/// <summary>
	/// Указатель на левый элемент
	/// </summary>
	TreapNode* Left;

	/// <summary>
	/// Указатель на правый элемент
	/// </summary>
	TreapNode* Right;

	/// <summary>
	/// Конструктор узла
	/// </summary>
	/// <param name="key">Ключ узла</param>
	/// <param name="priority">Приоритет узла</param>
	TreapNode(int key, int priority);
};

/// <summary>
/// Класс декартова дерева
/// </summary>
class Treap {
private:
	TreapNode* Root;

	void Split(TreapNode* node, int key, TreapNode*& left, TreapNode*& right);
	TreapNode* Merge(TreapNode* left, TreapNode* right);
	TreapNode* Find(TreapNode* node, int key);
	void Clear(TreapNode* node);

public:
	/// <summary>
	/// Конструктор дерева
	/// </summary>
	Treap();

	/// <summary>
	/// Деструктор дерева
	/// </summary>
	~Treap();

	/// <summary>
	/// Вставка
	/// </summary>
	void Insert(int key, int priority);
	
	/// <summary>
	/// Удаление
	/// </summary>
	void Remove(int key);

	/// <summary>
	/// Поиск элемента
	/// </summary>
	bool Find(int key);

	/// <summary>
	/// Очистка
	/// </summary>
	void Clear();

	// Оптимизированные методы
	void InsertOptimized(int key, int priority);
	void RemoveOptimized(int key);
};