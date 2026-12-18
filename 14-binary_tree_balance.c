#include "binary_trees.h"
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
		height_left += binary_tree_height(tree->left);
	}
	if (tree->right != NULL)
	{
		height_right += binary_tree_height(tree->right);
	}
	if (height_left > height_right)
	{
		height_left += 1;
		return (height_left);
	}
	height_right += 1;
	return (height_right);
}
/**
 * binary_tree_balance - measure balance factor of the binary tree
 * @tree: pointer to root
 * Return: int
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int height_l, height_r;

	height_l = 0;
	height_r = 0;

	if (!tree)
	{
		return (0);
	}
	height_l += binary_tree_height(tree->left);
	height_r += binary_tree_height(tree->right);
	return (height_l - height_r);
}
