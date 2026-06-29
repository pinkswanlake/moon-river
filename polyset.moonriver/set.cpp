#include "set.hpp"

// --- Constructors ---
// set stores a POINTER to the bag (it does not own/copy it)
// This means the bag must stay alive as long as the set is alive

set::set(searchable_bag &source)
{
	bag = &source;
}

// Copy constructor: point to the same bag as the original
set::set(const set &copy)
{
	bag = copy.bag;
}

set &set::operator=(const set &assign)
{
	if (this != &assign)
		bag = assign.bag;
	return (*this);
}

set::~set()
{
}

// --- Insert ---
// Only insert if the value is NOT already in the bag (no duplicates in a set)

void set::insert(int value)
{
	if (bag->has(value) == false)
		bag->insert(value);
}

void set::insert(int *array, int count)
{
	int i = 0;
	while (i < count)
	{
		if (bag->has(array[i]) == false)
			bag->insert(array[i]);
		i = i + 1;
	}
}

// --- Other operations: just forward to the bag ---

void set::print() const
{
	bag->print();
}

void set::clear()
{
	bag->clear();
}

bool set::has(int value) const
{
	return (bag->has(value));
}

const searchable_bag &set::get_bag() const
{
	return (*bag);
}
