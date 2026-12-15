#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_insert_left - add a node on the left side of the parent
 * @parent: pointer to the parent node
 * @value: value to be added to the new node
 * Return: pointer to the newly created node
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node, *child;

	if (!parent)
	{
		return (NULL);
	}
	new_node = binary_tree_node(parent, value);

	if (!new_node)
	{
		return (NULL);
	}
	if (parent->left)
	{
		child = parent->left;
		new_node->left = child;
		child->parent = new_node;
	}

	parent->left = new_node;

	return (new_node);
}
