#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_is_root - check if node is the root of binary tree
 * @node: node to check
 * Return: int
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
	{
		return (0);
	}
	if (node->parent == NULL)
	{
		return (1);
	}
	return (0);
}
