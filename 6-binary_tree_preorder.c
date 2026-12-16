#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_preorder - traver the tree in a preoder way
 * @tree: node to root of binary tree
 * @func: func to call to printn value
 * Return: nothing
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
	{
		return;
	}
	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
