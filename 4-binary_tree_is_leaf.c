#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_is_leaf - check if a node is leaf of not
 * @node: node to check
 * Return: int
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (!node)
	{
		return (0);
	}
	if (node->left == NULL && node->right == NULL)
	{
		return (1);
	}
	return (0);
}
