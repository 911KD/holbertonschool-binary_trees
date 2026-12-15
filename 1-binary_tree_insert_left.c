#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_left - puts a new node as the left child of a node
 * @parent: the node that gets the new left child
 * @value: the number to put in the new node
 *
 * Description: if parent already has a left child, the old left child
 * goes under the new node as its left child
 *
 * Return: a pointer to the new node, or NULL if parent is NULL
 * or if malloc fails
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;
	binary_tree_t *old_left;

	if (parent == NULL)
		return (NULL);

	new_node = binary_tree_node(parent, value);
	if (new_node == NULL)
		return (NULL);

	old_left = parent->left;
	if (old_left != NULL)
	{
		new_node->left = old_left;
		old_left->parent = new_node;
	}
	parent->left = new_node;

	return (new_node);
}
