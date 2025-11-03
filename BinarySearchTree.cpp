#include "stdafx.h"
#include "BinarySearchTree.h"
#include <algorithm>

BinarySearchTreeNode::BinarySearchTreeNode(int key)
: Key(key), Left(nullptr), Right(nullptr) {}

BinarySearchTree::BinarySearchTree() : Root(nullptr) {}

BinarySearchTree::~BinarySearchTree() {
	Clear();
}

BinarySearchTreeNode* BinarySearchTree::Insert(BinarySearchTreeNode* node, int key) {
	if (!node) return new BinarySearchTreeNode(key);

	if (key < node->Key)
		node->Left = Insert(node->Left, key);
	else if (key > node->Key)
		node->Right = Insert(node->Right, key);

	return node;
}

void BinarySearchTree::Insert(int key) {
	Root = Insert(Root, key);
}

BinarySearchTreeNode* BinarySearchTree::Remove(BinarySearchTreeNode* node, int key) {
	if (!node) return nullptr;

	if (key < node->Key) {
		node->Left = Remove(node->Left, key);
	}
	else if (key > node->Key) {
		node->Right = Remove(node->Right, key);
	}
	else {
		if (!node->Left) {
			BinarySearchTreeNode* right = node->Right;
			delete node;
			return right;
		}
		else if (!node->Right) {
			BinarySearchTreeNode* left = node->Left;
			delete node;
			return left;
		}
		else {
			BinarySearchTreeNode* minRight = FindMinimum(node->Right);
			node->Key = minRight->Key;
			node->Right = Remove(node->Right, minRight->Key);
		}
	}
	return node;
}

void BinarySearchTree::Remove(int key) {
	Root = Remove(Root, key);
}

BinarySearchTreeNode* BinarySearchTree::Find(BinarySearchTreeNode* node, int key) {
	if (!node || node->Key == key) return node;

	if (key < node->Key)
		return Find(node->Left, key);
	else
		return Find(node->Right, key);
}

bool BinarySearchTree::Find(int key) {
	return Find(Root, key) != nullptr;
}

BinarySearchTreeNode* BinarySearchTree::FindMinimum(BinarySearchTreeNode* node) {
	while (node && node->Left) node = node->Left;
	return node;
}

int BinarySearchTree::FindMinimum() {
	BinarySearchTreeNode* minNode = FindMinimum(Root);
	return minNode ? minNode->Key : -1;
}

BinarySearchTreeNode* BinarySearchTree::FindMaximum(BinarySearchTreeNode* node) {
	while (node && node->Right) node = node->Right;
	return node;
}

int BinarySearchTree::FindMaximum() {
	BinarySearchTreeNode* maxNode = FindMaximum(Root);
	return maxNode ? maxNode->Key : -1;
}

void BinarySearchTree::Clear(BinarySearchTreeNode* node) {
	if (node) {
		Clear(node->Left);
		Clear(node->Right);
		delete node;
	}
}

void BinarySearchTree::Clear() {
	Clear(Root);
	Root = nullptr;
}