#include "binary_trees.h"

/**
 * binary_tree_is_root - checks if a node is the root (has no parent)
 * @node: the node to check
 *
 * Return: 1 if the node is a root, 0 if not or if node is NULL
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->parent != NULL)
		return (0);

	return (1);
}
