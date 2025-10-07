#pragma once

/// <summary>
/// Узел двусвязного списка.
/// </summary>
struct ListNode
{
	int Value;
	ListNode* Previous;
	ListNode* Next;

	/// <summary>
	/// Конструктор узла.
	/// </summary>
	/// <param name="value">Значение узла.</param>
	ListNode(int value) : Value(value), Previous(nullptr), Next(nullptr) {}
};