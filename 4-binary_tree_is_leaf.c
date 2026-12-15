#include "binary_trees.h"

/**
 * binary_tree_is_leaf - checks if a node is a leaf (has no children)
 * @node: the node to check
 *
 * Return: 1 if the node is a leaf, 0 if not or if node is NULL
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->left != NULL || node->right != NULL)
		return (0);

	return (1);
}
