#include "Vector.h"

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