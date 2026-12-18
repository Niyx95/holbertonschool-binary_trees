#include "binary_trees.h"
#include <stdio.h>
/**
 * binary_tree_sibling - find if sibgling nodes exists
 * @node: root node
 * Return: type struct
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (!node || !node->parent)
	{
		return (NULL);
	}
	if (node->parent->left != NULL && node->parent->right != NULL)
	{
		if (node == node->parent->right)
		{
			return (node->parent->left);
		}
		else
		{
			return (node->parent->right);
		}
	}
	return (NULL);
}
