#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <string>
# include <iostream>
# include <algorithm>

class bigint
{
	std::string	digits;

public:
	bigint();
	bigint(unsigned long long val);
	bigint(const bigint &copy);
	bigint	&operator=(const bigint &assign);
	~bigint();

	bigint	operator+(const bigint &other) const;
	bigint	&operator+=(const bigint &other);
	bigint	&operator++();
	bigint	operator++(int);

	bigint	operator<<(const bigint &n) const;
	bigint	operator>>(const bigint &n) const;
	bigint	&operator<<=(const bigint &n);
	bigint	&operator>>=(const bigint &n);

	bool	operator==(const bigint &other) const;
	bool	operator!=(const bigint &other) const;
	bool	operator<(const bigint &other) const;
	bool	operator<=(const bigint &other) const;
	bool	operator>(const bigint &other) const;
	bool	operator>=(const bigint &other) const;

	friend std::ostream	&operator<<(std::ostream &os, const bigint &b);
};

#endif
