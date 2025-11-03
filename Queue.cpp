#include "stdafx.h"
#include "Queue.h"
#include <iostream>

// –еализаци€ очереди на кольцевом буфере

QueueCircular* CreateQueueCircular(int capacity) {
	QueueCircular* queue = new QueueCircular;
	queue->buffer = CreateCircularBuffer(capacity);
	return queue;
}

void EnqueueCircular(QueueCircular* queue, int value) {
	if (!AddToBuffer(queue->buffer, value)) {
		std::cout << "ќчередь полна! Ёлемент не добавлен." << std::endl;
	}
}

int DequeueCircular(QueueCircular* queue) {
	return GetFromBuffer(queue->buffer);
}

void DeleteQueueCircular(QueueCircular* queue) {
	DeleteBuffer(queue->buffer);
	delete queue;
}

// –еализаци€ очереди на двух стеках

QueueTwoStacks* CreateQueueTwoStacks() {
	QueueTwoStacks* queue = new QueueTwoStacks;
	queue->inputStack = CreateStack();
	queue->outputStack = CreateStack();
	return queue;
}

void EnqueueTwoStacks(QueueTwoStacks* queue, int value) {
	Push(queue->inputStack, value);
}

int DequeueTwoStacks(QueueTwoStacks* queue) {
	if (IsEmpty(queue->outputStack)) {
		// ѕереносим все элементы из входного стека в выходной
		while (!IsEmpty(queue->inputStack)) {
			Push(queue->outputStack, Pop(queue->inputStack));
		}
	}

	if (IsEmpty(queue->outputStack)) {
		std::cout << "ќчередь пуста!" << std::endl;
		return -1;
	}

	return Pop(queue->outputStack);
}

void DeleteQueueTwoStacks(QueueTwoStacks* queue) {
	DeleteStack(queue->inputStack);
	DeleteStack(queue->outputStack);
	delete queue;
}