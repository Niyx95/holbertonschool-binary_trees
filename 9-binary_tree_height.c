#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_height - measure height of the tree
 * @tree: pointer to root node
 * Return: size_t int
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t height_left, height_right;

	if (tree == NULL)
	{
		return (0);
	}

	height_left = 0;
	height_right = 0;

	if (tree->left != NULL)
	{
		height_left += binary_tree_height(tree->left) + 1;
	}
	if (tree->right != NULL)
	{
		height_right += binary_tree_height(tree->right) + 1;
	}
	if (height_left > height_right)
	{
		return (height_left);
	}
	return (height_right);
}
