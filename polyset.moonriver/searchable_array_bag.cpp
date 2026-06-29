#include "searchable_array_bag.hpp"

// --- Constructors ---

searchable_array_bag::searchable_array_bag() : array_bag()
{
}

// Call array_bag's copy constructor explicitly so it copies data[] and size properly
searchable_array_bag::searchable_array_bag(const searchable_array_bag &copy) : array_bag(copy)
{
}

searchable_array_bag &searchable_array_bag::operator=(const searchable_array_bag &assign)
{
	if (this != &assign)
		array_bag::operator=(assign);
	return (*this);
}

searchable_array_bag::~searchable_array_bag()
{
}

// --- Search ---
// Go through every slot in the array one by one and check if it matches

bool searchable_array_bag::has(int value) const
{
	int i = 0;
	while (i < size)
	{
		if (data[i] == value)
			return (true);
		i = i + 1;
	}
	return (false);
}
