#include "binary_trees.h"

/**
 * perfect_levels - Returns the number of levels if the tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: Number of levels if perfect, otherwise 0
 */
static size_t perfect_levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);

	if (left == 0 || left != right)
		return (0);

	return (left + 1);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_levels(tree) != 0);
}
