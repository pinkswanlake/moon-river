#include "bigint_easy.hpp"

// NOTE: digits are stored in REVERSE order inside the string.
// Example: the number 1337 is stored as "7331"
// This makes addition easy: we loop from index 0 (least significant digit) upward.

// --- Constructors ---

bigint::bigint()
{
	digits = "0";
}

bigint::bigint(unsigned long long val)
{
	if (val == 0)
	{
		digits = "0";
		return ;
	}
	digits = "";
	while (val > 0)
	{
		digits += ('0' + val % 10);  // add last digit
		val = val / 10;              // remove last digit
	}
}

bigint::bigint(const bigint &copy)
{
	digits = copy.digits;
}

bigint &bigint::operator=(const bigint &assign)
{
	if (this != &assign)
		digits = assign.digits;
	return (*this);
}

bigint::~bigint()
{}

// --- Addition ---

bigint bigint::operator+(const bigint &other) const
{
	bigint	result;
	int		carry;
	int		sum;
	int		left_digit;
	int		right_digit;
	size_t	i;

	result.digits = "";
	carry = 0;
	i = 0;
	while (i < digits.size() || i < other.digits.size() || carry > 0)
	{
		sum = carry;
		left_digit = 0;
		right_digit = 0;
		if (i < digits.size())
			left_digit = digits[i] - '0';
		if (i < other.digits.size())
			right_digit = other.digits[i] - '0';
		sum = sum + left_digit + right_digit;
		result.digits += ('0' + sum % 10);
		carry = sum / 10;
		i = i + 1;
	}
	return (result);
}

bigint &bigint::operator+=(const bigint &other)
{
	*this = *this + other;
	return (*this);
}

bigint &bigint::operator++()
{
	*this = *this + bigint(1ULL);
	return (*this);
}

bigint bigint::operator++(int)
{
	bigint old(*this);
	*this = *this + bigint(1ULL);
	return (old);
}

// --- Digit shift ---
// << shifts digits LEFT  (multiplies by 10^n) : 42 << 3 = 42000
// >> shifts digits RIGHT (divides   by 10^n)  : 1337 >> 2 = 13

bigint bigint::operator<<(const bigint &n) const
{
	// if this number is zero, shifting does nothing
	if (digits == "0")
		return (bigint(0ULL));

	// convert n (a bigint) into a plain size_t we can use
	size_t	shift;
	size_t	base;
	size_t	i;

	shift = 0;
	base = 1;
	i = 0;
	while (i < n.digits.size())
	{
		shift = shift + (n.digits[i] - '0') * base;
		base = base * 10;
		i = i + 1;
	}

	// prepend 'shift' zeros (remember: digits are reversed, so zeros go at the front)
	bigint result;
	result.digits = std::string(shift, '0') + digits;
	return (result);
}

bigint bigint::operator>>(const bigint &n) const
{
	// convert n into a plain size_t
	size_t	shift;
	size_t	base;
	size_t	i;

	shift = 0;
	base = 1;
	i = 0;
	while (i < n.digits.size())
	{
		shift = shift + (n.digits[i] - '0') * base;
		base = base * 10;
		i = i + 1;
	}

	// if we shift more than the number of digits, result is 0
	if (shift >= digits.size())
		return (bigint(0ULL));

	// remove the first 'shift' characters (least significant digits)
	bigint result;
	result.digits = digits.substr(shift);

	// remove any trailing zeros (which are leading zeros in the real number)
	while (result.digits.size() > 1 && result.digits[result.digits.size() - 1] == '0')
		result.digits.erase(result.digits.size() - 1, 1);

	return (result);
}

bigint &bigint::operator<<=(const bigint &n)
{
	*this = *this << n;
	return (*this);
}

bigint &bigint::operator>>=(const bigint &n)
{
	*this = *this >> n;
	return (*this);
}

// --- Comparison ---

bool bigint::operator==(const bigint &other) const
{
	return (digits == other.digits);
}

bool bigint::operator!=(const bigint &other) const
{
	return (!(*this == other));
}

bool bigint::operator<(const bigint &other) const
{
	// a number with fewer digits is always smaller
	if (digits.size() != other.digits.size())
		return (digits.size() < other.digits.size());

	// same number of digits: compare from most significant (last index) downward
	size_t i = digits.size();
	while (i > 0)
	{
		i = i - 1;
		if (digits[i] != other.digits[i])
			return (digits[i] < other.digits[i]);
	}
	return (false); // they are equal
}

bool bigint::operator<=(const bigint &other) const
{
	return (!(*this > other));
}

bool bigint::operator>(const bigint &other) const
{
	return (other < *this);
}

bool bigint::operator>=(const bigint &other) const
{
	return (!(*this < other));
}

// --- Print ---
// digits are stored reversed, so we print from the end to the beginning

std::ostream &operator<<(std::ostream &os, const bigint &b)
{
	size_t i = b.digits.size();
	while (i > 0)
	{
		i = i - 1;
		os << b.digits[i];
	}
	return (os);
}
