#include "stdafx.h"
#include "Stack.h"
#include <iostream>

Stack* CreateStack(int initialCapacity) {
	Stack* stack = new Stack;
	stack->capacity = initialCapacity;
	stack->data = new int[initialCapacity];
	stack->top = -1;
	return stack;
}

void Push(Stack* stack, int value) {
	if (stack->top == stack->capacity - 1) {
		ResizeStack(stack, stack->capacity * 2);
	}
	stack->data[++stack->top] = value;
}

int Pop(Stack* stack) {
	if (IsEmpty(stack)) {
		std::cout << "Стек пуст!" << std::endl;
		return -1;
	}
	return stack->data[stack->top--];
}

bool IsEmpty(Stack* stack) {
	return stack->top == -1;
}

void ResizeStack(Stack* stack, int newCapacity) {
	int* newData = new int[newCapacity];
	for (int i = 0; i <= stack->top; i++) {
		newData[i] = stack->data[i];
	}
	delete[] stack->data;
	stack->data = newData;
	stack->capacity = newCapacity;
	std::cout << "Размер стека изменен на: " << newCapacity << std::endl;
}

void PrintStackInfo(Stack* stack) {
	std::cout << "Информация о стеке:" << std::endl;
	std::cout << "Вместимость: " << stack->capacity << std::endl;
	std::cout << "Количество элементов: " << (stack->top + 1) << std::endl;
	std::cout << "Верхний элемент: ";
	if (!IsEmpty(stack)) {
		std::cout << stack->data[stack->top] << std::endl;
	}
	else {
		std::cout << "отсутствует" << std::endl;
	}

	// Вывод всего стека с числами
	std::cout << "Содержимое стека:" << std::endl;
	if (IsEmpty(stack)) {
		std::cout << "[стек пуст]" << std::endl;
	}
	else {
		for (int i = stack->top; i >= 0; i--) {
			std::cout << "[" << i << "] " << stack->data[i];
			if (i == stack->top) {
				std::cout << "";
			}
			std::cout << std::endl;
		}
	}
	std::cout << "-----------------------------" << std::endl;
}

void DeleteStack(Stack* stack) {
	delete[] stack->data;
	delete stack;
}