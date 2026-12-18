#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_leaves - counts the leaves nodes of a tree
 * @tree: pointer to root
 * Return: size_t
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t counter;

	counter = 0;

	if (!tree)
	{
		return (0);
	}
	if (!tree->left && !tree->right)
	{
		return (1);
	}
	counter += binary_tree_leaves(tree->left);
	counter += binary_tree_leaves(tree->right);
	return (counter);
}
