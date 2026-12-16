#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_depth - measure depth of tree
 * @tree: pointer to root
 * Return: size_t int
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	if (tree == NULL || tree->parent == NULL)
	{
		return (0);
	}
	return (binary_tree_depth(tree->parent) + 1);
}
