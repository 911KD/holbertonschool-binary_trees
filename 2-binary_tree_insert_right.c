#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_right - puts a new node as the right child of a node
 * @parent: the node that gets the new right child
 * @value: the number to put in the new node
 *
 * Description: if parent already has a right child, the old right child
 * goes under the new node as its right child
 *
 * Return: a pointer to the new node, or NULL if parent is NULL
 * or if malloc fails
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;
	binary_tree_t *old_right;

	if (parent == NULL)
		return (NULL);

	new_node = binary_tree_node(parent, value);
	if (new_node == NULL)
		return (NULL);

	old_right = parent->right;
	if (old_right != NULL)
	{
		new_node->right = old_right;
		old_right->parent = new_node;
	}
	parent->right = new_node;

	return (new_node);
}
