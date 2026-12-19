#include "binary_trees.h"

/**
 * get_height - returns the height of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the height of the tree, or 0 if tree is NULL
 */
static size_t get_height(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (tree == NULL)
		return (0);

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 if not or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;
	int left_is_perfect;
	int right_is_perfect;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	if (left_height != right_height)
		return (0);

	left_is_perfect = binary_tree_is_perfect(tree->left);
	right_is_perfect = binary_tree_is_perfect(tree->right);

	return (left_is_perfect && right_is_perfect);
}
