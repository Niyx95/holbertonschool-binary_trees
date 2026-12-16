#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_inorder - traverse the tree inoder method
 * @tree: pointer to root node
 * @func: function to call
 * Return: nothing
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
	{
		return;
	}
	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
