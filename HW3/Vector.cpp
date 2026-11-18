#include "Vector.h"

//חלק א
Vector::Vector(int n)
{
	if (n < 2)
	{
		n = 2;
	}

	this->_capacity = n;
	this->_resizeFactor = n;
	this->_size = 0;
	this->_elements = new int[this->_capacity];
}

Vector::~Vector()
{
	delete[] this->_elements;
	this->_elements = nullptr;
}

int Vector::size() const
{
	return this->_size;
}

int Vector::capacity() const
{
	return this->_capacity;
}

int Vector::resizeFactor() const
{
	return this->_resizeFactor;
}

bool Vector::empty() const
{
	return (this->_size == 0);
}

//חלק ב
void Vector::reserve(const int n)
{
	if (this->_capacity >= n)
	{
		return;
	}

	int newCapacity = this->_capacity;
	while (newCapacity < n)
	{
		newCapacity += this->_resizeFactor;
	}

	int* newElements = new int[newCapacity];
	for (int i = 0; i < this->_size; i++)
	{
		newElements[i] = this->_elements[i];
	}

	delete[] this->_elements;
	this->_elements = newElements;
	this->_capacity = newCapacity;
}

void Vector::push_back(const int& val)
{
	if (this->_size == this->_capacity)
	{
		this->reserve(this->_capacity + this->_resizeFactor);
	}

	this->_elements[this->_size] = val;
	this->_size++;
}

int Vector::pop_back()
{
	if (this->empty())
	{
		std::cerr << "error: pop from empty vector" << std::endl;
		return -9999;
	}

	this->_size--;
	return this->_elements[this->_size];
}

void Vector::assign(const int val)
{
	for (int i = 0; i < this->_size; i++)
	{
		this->_elements[i] = val;
	}
}

void Vector::resize(const int n)
{
	if (n < 0)
	{
		return;
	}

	if (n > this->_capacity)
	{
		this->reserve(n);
	}

	this->_size = n;
}

void Vector::resize(const int n, const int& val)
{
	if (n < 0)
	{
		return;
	}

	int oldSize = this->_size;
	this->resize(n);

	for (int i = oldSize; i < n; i++)
	{
		this->_elements[i] = val;
	}
}

//חלק ג
Vector::Vector(const Vector& other)
{
	this->_capacity = other._capacity;
	this->_size = other._size;
	this->_resizeFactor = other._resizeFactor;

	this->_elements = new int[this->_capacity];
	for (int i = 0; i < this->_size; i++)
	{
		this->_elements[i] = other._elements[i];
	}
}

Vector& Vector::operator=(const Vector& other)
{
	if (this == &other)
	{
		return *this;
	}

	delete[] this->_elements;

	this->_capacity = other._capacity;
	this->_size = other._size;
	this->_resizeFactor = other._resizeFactor;

	this->_elements = new int[this->_capacity];
	for (int i = 0; i < this->_size; i++)
	{
		this->_elements[i] = other._elements[i];
	}

	return *this;
}

//חלק ד
int& Vector::operator[](int n) const
{
	if (n < 0 || n >= this->_size)
	{
		std::cerr << "error: index out of range" << std::endl;
		return this->_elements[0];
	}

	return this->_elements[n];
}
