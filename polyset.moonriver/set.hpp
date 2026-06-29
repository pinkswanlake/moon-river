#ifndef SET_HPP
# define SET_HPP

# include "searchable_bag.hpp"

// A set is a bag that never allows duplicate values.
// It wraps a searchable_bag pointer and uses has() to check before inserting.

class set
{
private:
	searchable_bag	*bag;

public:
	set(searchable_bag &source);
	set(const set &copy);
	set				&operator=(const set &assign);
	virtual			~set();

	void				insert(int value);
	void				insert(int *array, int count);
	void				print() const;
	void				clear();
	bool				has(int value) const;
	const searchable_bag	&get_bag() const;
};

#endif
