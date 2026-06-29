#include "vect2_easy.hpp"

// --- Constructors ---

vect2::vect2()
{
	x = 0;
	y = 0;
}

vect2::vect2(int _x, int _y)
{
	x = _x;
	y = _y;
}

vect2::vect2(const vect2 &copy)
{
	x = copy.x;
	y = copy.y;
}

vect2 &vect2::operator=(const vect2 &assign)
{
	if (this != &assign)
	{
		x = assign.x;
		y = assign.y;
	}
	return (*this);
}

vect2::~vect2()
{}

// --- Access ---

int vect2::operator[](int index) const
{
	if (index == 0)
		return (x);
	return (y);
}

int &vect2::operator[](int index)
{
	if (index == 0)
		return (x);
	return (y);
}

// --- Unary operators ---

vect2 vect2::operator-() const
{
	return (vect2(-x, -y));
}

vect2 &vect2::operator++()
{
	x = x + 1;
	y = y + 1;
	return (*this);
}

vect2 vect2::operator++(int)
{
	vect2 old(*this);
	x = x + 1;
	y = y + 1;
	return (old);
}

vect2 &vect2::operator--()
{
	x = x - 1;
	y = y - 1;
	return (*this);
}

vect2 vect2::operator--(int)
{
	vect2 old(*this);
	x = x - 1;
	y = y - 1;
	return (old);
}

// --- Binary operators (vect2 with vect2) ---

vect2 vect2::operator+(const vect2 &other) const
{
	return (vect2(x + other.x, y + other.y));
}

vect2 vect2::operator-(const vect2 &other) const
{
	return (vect2(x - other.x, y - other.y));
}

vect2 &vect2::operator+=(const vect2 &other)
{
	x = x + other.x;
	y = y + other.y;
	return (*this);
}

vect2 &vect2::operator-=(const vect2 &other)
{
	x = x - other.x;
	y = y - other.y;
	return (*this);
}

// --- Binary operators (vect2 with scalar) ---

vect2 vect2::operator*(int scalar) const
{
	return (vect2(x * scalar, y * scalar));
}

vect2 &vect2::operator*=(int scalar)
{
	x = x * scalar;
	y = y * scalar;
	return (*this);
}

// --- Comparison ---

bool vect2::operator==(const vect2 &other) const
{
	return (x == other.x && y == other.y);
}

bool vect2::operator!=(const vect2 &other) const
{
	return (!(*this == other));
}

// --- Free functions (outside the class) ---

vect2 operator*(int scalar, const vect2 &v)
{
	return (v * scalar);
}

std::ostream &operator<<(std::ostream &os, const vect2 &v)
{
	os << "{" << v.x << ", " << v.y << "}";
	return (os);
}
