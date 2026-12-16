#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_depth - measure depth of tree
 * @tree: pointer to root
 * Return: size_t int
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t i;

	i = 0;

	if (tree == NULL)
	{
		return (0);
	}

	while (tree->parent != NULL)
	{
		tree = tree->parent;
		i++;
	}
	return (i);
}
