#pragma once

/// <summary>
/// Узел бинарного дерева поиска
/// </summary>
struct BinarySearchTreeNode {
	/// <summary>
	/// Ключ
	/// </summary>
	int Key;

	/// <summary>
	/// Указатель на левый элемент
	/// </summary>
	BinarySearchTreeNode* Left;

	/// <summary>
	/// Указатель на правый элемент
	/// </summary>
	BinarySearchTreeNode* Right;

	/// <summary>
	/// Конструктор узла
	/// </summary>
	/// <param name="key">Ключ узла</param>
	BinarySearchTreeNode(int key);
};

/// <summary>
/// Класс бинарного дерева поиска
/// </summary>
class BinarySearchTree {
private:
	BinarySearchTreeNode* Root;

	BinarySearchTreeNode* Insert(BinarySearchTreeNode* node, int key);
	BinarySearchTreeNode* Remove(BinarySearchTreeNode* node, int key);
	BinarySearchTreeNode* Find(BinarySearchTreeNode* node, int key);
	BinarySearchTreeNode* FindMinimum(BinarySearchTreeNode* node);
	BinarySearchTreeNode* FindMaximum(BinarySearchTreeNode* node);
	void Clear(BinarySearchTreeNode* node);

public:
	/// <summary>
	/// Конструктор дерева
	/// </summary>
	BinarySearchTree();

	/// <summary>
	/// Деструктор дерева
	/// </summary>
	~BinarySearchTree();

	/// <summary>
	/// Вставка
	/// </summary>
	void Insert(int key);

	/// <summary>
	/// Удаление
	/// </summary>
	void Remove(int key);

	/// <summary>
	/// Поиск элемента
	/// </summary>
	bool Find(int key);

	/// <summary>
	/// Поиск минимума
	/// </summary>
	int FindMinimum();

	/// <summary>
	/// Поиск максимума
	/// </summary>
	int FindMaximum();

	/// <summary>
	/// Очистка
	/// </summary>
	void Clear();
};