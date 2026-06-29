#ifndef SEARCHABLE_TREE_BAG_HPP
# define SEARCHABLE_TREE_BAG_HPP

# include "tree_bag.hpp"
# include "searchable_bag.hpp"

// searchable_tree_bag inherits from BOTH tree_bag and searchable_bag.
// tree_bag gives us the binary search tree storage and insert/print/clear.
// searchable_bag forces us to implement has() so we can search inside.

class searchable_tree_bag : public tree_bag, public searchable_bag
{
public:
	searchable_tree_bag();
	searchable_tree_bag(const searchable_tree_bag &copy);
	searchable_tree_bag	&operator=(const searchable_tree_bag &assign);
	virtual ~searchable_tree_bag();

	bool	has(int value) const;
};

#endif
