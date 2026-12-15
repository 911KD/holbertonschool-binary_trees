#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_node - makes a new node for a binary tree
 * @parent: the node that will be the parent of the new node
 * @value: the number to put in the new node
 *
 * Return: a pointer to the new node, or NULL if malloc fails
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	new_node = malloc(sizeof(binary_tree_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = value;
	new_node->parent = parent;
	new_node->left = NULL;
	new_node->right = NULL;

	return (new_node);
}
