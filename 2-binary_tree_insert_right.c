#include "binary_trees.h"
#include <stdlib.h>
/**
 * binary_tree_insert_right - add a node to the right of the parent
 * @parent: root node
 * @value: value of the node
 * Return: new_node_right
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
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
	if (parent->right != NULL)
	{
		child = parent->right;
		new_node->right = child;
		child->parent = new_node;
	}
	parent->right = new_node;
	return (new_node);
}
