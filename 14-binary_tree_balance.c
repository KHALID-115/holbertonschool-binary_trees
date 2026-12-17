#include "binary_trees.h"

/**
 * levels - Counts the levels of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of levels, or 0 if tree is NULL
 */
static size_t levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	left = levels(tree->left);
	right = levels(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)levels(tree->left) - (int)levels(tree->right));
}
