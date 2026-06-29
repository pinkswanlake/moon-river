#include "searchable_tree_bag.hpp"

// --- Constructors ---

searchable_tree_bag::searchable_tree_bag() : tree_bag()
{
}

// Call tree_bag's copy constructor explicitly so it deep-copies all nodes properly
searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &copy) : tree_bag(copy)
{
}

searchable_tree_bag &searchable_tree_bag::operator=(const searchable_tree_bag &assign)
{
	if (this != &assign)
		tree_bag::operator=(assign);
	return (*this);
}

searchable_tree_bag::~searchable_tree_bag()
{
}

// --- Search ---
// Walk the binary search tree:
//   - if value is smaller than current node -> go left
//   - if value is bigger  than current node -> go right
//   - if value matches                      -> found it!
// Stop when we reach a dead end (nullptr) = not found

bool searchable_tree_bag::has(int value) const
{
	node *current = tree;
	while (current != nullptr)
	{
		if (current->value == value)
			return (true);
		else if (value < current->value)
			current = current->l;
		else
			current = current->r;
	}
	return (false);
}
