#include "binary_trees.h"
#include <stddef.h>
/**
 * binary_tree_is_full - check if tree is full
 * @tree: pointer to root
 * Return: int
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	int left_is_full, right_is_full;

	left_is_full = 0;
	right_is_full = 0;

	if (!tree)
	{
		return (0);
	}
	if (tree->left == NULL && tree->right == NULL)
	{
		return (1);
	}
	if (tree->left != NULL && tree->right != NULL)
	{
		left_is_full = binary_tree_is_full(tree->left);
		right_is_full = binary_tree_is_full(tree->right);
		if (left_is_full && right_is_full)
		{
			return (1);
		}
	}
	return (0);
}
