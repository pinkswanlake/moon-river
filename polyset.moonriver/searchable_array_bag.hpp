#ifndef SEARCHABLE_ARRAY_BAG_HPP
# define SEARCHABLE_ARRAY_BAG_HPP

# include "array_bag.hpp"
# include "searchable_bag.hpp"

// searchable_array_bag inherits from BOTH array_bag and searchable_bag.
// array_bag gives us the data[] storage and insert/print/clear.
// searchable_bag forces us to implement has() so we can search inside.

class searchable_array_bag : public array_bag, public searchable_bag
{
public:
	searchable_array_bag();
	searchable_array_bag(const searchable_array_bag &copy);
	searchable_array_bag	&operator=(const searchable_array_bag &assign);
	virtual ~searchable_array_bag();

	bool	has(int value) const;
};

#endif
