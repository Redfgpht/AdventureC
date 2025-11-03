#pragma once

/// <summary>
/// Узел двусвязного списка.
/// </summary>
struct ListNode
{
	/// <summary>
	/// Значение элемента
	/// </summary>
	int Value;

	/// <summary>
	/// Указатель на предыдущий элемент
	/// </summary>
	ListNode* Previous;

	/// <summary>
	/// Указатель на следующий элемент
	/// </summary>
	ListNode* Next;

	/// <summary>
	/// Конструктор узла.
	/// </summary>
	/// <param name="value">Значение узла.</param>
	ListNode(int value) : Value(value), Previous(nullptr), Next(nullptr) {}
};