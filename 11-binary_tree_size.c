#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_size - calculate the size of the binary tree
 * @tree: pointer to the root of tree
 * Return: size_t
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t count;

	count = 1;

	if (!tree)
	{
		return (0);
	}
	count += binary_tree_size(tree->left);
	count += binary_tree_size(tree->right);
	return (count);
}
