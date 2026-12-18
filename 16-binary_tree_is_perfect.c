#include "binary_trees.h"
/**
 * binary_tree_is_perfect_recursion - check if tree is full
 * @tree: pointer to root
 * Return: int
 */
int binary_tree_is_perfect_recursion(const binary_tree_t *tree)
{
	int left_depth, right_depth;

	if (!tree)
	{
		return (0);
	}
	if (tree->left == NULL && tree->right == NULL)
	{
		return (0);
	}
	if (tree->left != NULL && tree->right != NULL)
	{
		left_depth = binary_tree_is_perfect_recursion(tree->left);
		right_depth = binary_tree_is_perfect_recursion(tree->right);
		if (left_depth == right_depth && left_depth != -1)
		{
			return (left_depth + 1);
		}
	}
	return (-1);
}

/**
 * binary_tree_is_perfect - check if tree its perfect
 * @tree: pointer to root
 * Return: int
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int i;

	if (!tree)
	{
		return (0);
	}

	i = binary_tree_is_perfect_recursion(tree);

	if (i == -1)
	{
		return (0);
	}
	return (1);
}
