#include "stdafx.h"
#include "Treap.h"
#include <cstdlib>
#include <ctime>

TreapNode::TreapNode(int key, int priority)
: Key(key), Priority(priority), Left(nullptr), Right(nullptr) {}

Treap::Treap() : Root(nullptr) {
	std::srand(std::time(nullptr));
}

Treap::~Treap() {
	Clear();
}

void Treap::Split(TreapNode* node, int key, TreapNode*& left, TreapNode*& right) {
	if (!node) {
		left = right = nullptr;
	}
	else if (node->Key <= key) {
		Split(node->Right, key, node->Right, right);
		left = node;
	}
	else {
		Split(node->Left, key, left, node->Left);
		right = node;
	}
}

TreapNode* Treap::Merge(TreapNode* left, TreapNode* right) {
	if (!left || !right) return left ? left : right;

	if (left->Priority > right->Priority) {
		left->Right = Merge(left->Right, right);
		return left;
	}
	else {
		right->Left = Merge(left, right->Left);
		return right;
	}
}

TreapNode* Treap::Find(TreapNode* node, int key) {
	if (!node || node->Key == key) return node;

	if (key < node->Key)
		return Find(node->Left, key);
	else
		return Find(node->Right, key);
}

bool Treap::Find(int key) {
	return Find(Root, key) != nullptr;
}

void Treap::Insert(int key, int priority) {
	TreapNode* newNode = new TreapNode(key, priority);
	TreapNode* left = nullptr;
	TreapNode* right = nullptr;
	Split(Root, key, left, right);
	Root = Merge(Merge(left, newNode), right);
}

void Treap::Remove(int key) {
	TreapNode* left = nullptr;
	TreapNode* mid = nullptr;
	TreapNode* right = nullptr;
	Split(Root, key - 1, left, mid);
	Split(mid, key, mid, right);
	delete mid;
	Root = Merge(left, right);
}

void Treap::InsertOptimized(int key, int priority) {
	TreapNode* newNode = new TreapNode(key, priority);
	TreapNode* left = nullptr;
	TreapNode* right = nullptr;
	Split(Root, key, left, right);
	Root = Merge(Merge(left, newNode), right);
}

void Treap::RemoveOptimized(int key) {
	TreapNode* left = nullptr;
	TreapNode* mid = nullptr;
	TreapNode* right = nullptr;
	Split(Root, key - 1, left, mid);
	Split(mid, key, mid, right);
	delete mid;
	Root = Merge(left, right);
}

void Treap::Clear(TreapNode* node) {
	if (node) {
		Clear(node->Left);
		Clear(node->Right);
		delete node;
	}
}

void Treap::Clear() {
	Clear(Root);
	Root = nullptr;
}