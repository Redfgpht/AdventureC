#include "stdafx.h"
#include "CircularBuffer.h"
#include <iostream>
#include <iomanip>

CircularBuffer* CreateCircularBuffer(int capacity) {
	CircularBuffer* buffer = new CircularBuffer;
	buffer->capacity = capacity;
	buffer->data = new int[capacity];
	buffer->head = 0;
	buffer->tail = 0;
	buffer->count = 0;
	return buffer;
}

int GetFreeSpace(CircularBuffer* buffer) {
	return buffer->capacity - buffer->count;
}

int GetOccupiedSpace(CircularBuffer* buffer) {
	return buffer->count;
}

bool AddToBuffer(CircularBuffer* buffer, int value) {
	if (buffer->count < buffer->capacity) {
		// Обычное добавление при наличии свободного места
		buffer->data[buffer->tail] = value;
		buffer->tail = (buffer->tail + 1) % buffer->capacity;
		buffer->count++;
	}
	else {
		// Замена самого старого элемента (головы)
		buffer->data[buffer->head] = value;
		// После замены головы, сдвигаем указатели
		buffer->head = (buffer->head + 1) % buffer->capacity;
		buffer->tail = buffer->head; // tail следует за head
	}
	return true;
}

int GetFromBuffer(CircularBuffer* buffer) {
	if (buffer->count == 0) {
		std::cout << "Буфер пуст! Нельзя извлечь элемент." << std::endl;
		return -1;
	}

	int value = buffer->data[buffer->head];
	buffer->head = (buffer->head + 1) % buffer->capacity;
	buffer->count--;
	return value;
}

void ResizeBuffer(CircularBuffer* buffer, int newCapacity) {
	if (newCapacity < buffer->count) {
		std::cout << "Новый размер меньше количества элементов! Операция отменена." << std::endl;
		return;
	}

	int* newData = new int[newCapacity];
	for (int i = 0; i < buffer->count; i++) {
		newData[i] = buffer->data[(buffer->head + i) % buffer->capacity];
	}

	delete[] buffer->data;
	buffer->data = newData;
	buffer->head = 0;
	buffer->tail = buffer->count;
	buffer->capacity = newCapacity;
	std::cout << "Размер буфера изменен на: " << newCapacity << std::endl;
}

void PrintBuffer(CircularBuffer* buffer) {
	if (buffer->count == 0) {
		std::cout << "[Буфер пуст]" << std::endl;
		return;
	}

	std::cout << "Буфер: ";
	for (int i = 0; i < buffer->count; i++) {
		int index = (buffer->head + i) % buffer->capacity;
		std::cout << buffer->data[index];
		if (i < buffer->count - 1) {
			std::cout << " -> ";
		}
	}
	std::cout << " [" << buffer->count << "/" << buffer->capacity << "]" << std::endl;
	std::cout << std::endl;
}

void DeleteBuffer(CircularBuffer* buffer) {
	delete[] buffer->data;
	delete buffer;
}