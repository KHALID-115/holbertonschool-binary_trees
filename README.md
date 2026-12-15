# Binary Trees

This project introduces the basics of binary trees in C.

## Description

A binary tree is a data structure in which each node has at most two
children, referred to as the left child and the right child.

## Structure

```c
typedef struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
} binary_tree_t;
```

## Files

| File | Description |
|------|-------------|
| `binary_trees.h` | Header file with the struct and function prototypes |
| `0-binary_tree_node.c` | Function that creates a binary tree node |

## Functions

### binary_tree_node

```c
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value);
```

- Allocates memory for a new node and sets its value.
- Sets the parent pointer to `parent` (may be `NULL` for a root).
- The new node has no children (`left` and `right` are `NULL`).
- Returns a pointer to the new node, or `NULL` on failure.

## Compilation

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 binary_tree_print.c 0-main.c 0-binary_tree_node.c -o 0-node
```

## Author

Khalid
