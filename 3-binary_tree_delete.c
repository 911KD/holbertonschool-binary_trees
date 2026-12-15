#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_delete - deletes a whole binary tree and frees all its nodes
 * @tree: the root node of the tree to delete
 *
 * Description: it deletes the left side first, then the right side,
 * and only then frees the node itself
 */
void binary_tree_delete(binary_tree_t *tree)
{
	if (tree == NULL)
		return;

	binary_tree_delete(tree->left);
	binary_tree_delete(tree->right);
	free(tree);
}
