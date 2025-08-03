/*
Nick Ha

CheckedArray.cpp
Assignment 12
7/20/2025
*/
#include <iostream>
#include <string>

#include "CheckedArray.h"

bool TheCompany::CheckedArray::initilize(int size, int val)
{
	bits.assign(size, val);
	this->size = size;
	return true;
}

int TheCompany::CheckedArray::at(int index) const
{
	if (index < 0 || index >= size)
	{
		std::cerr << "this index is out of bounds\n";
		return 0;
	}
	return bits.at(index);
}

void TheCompany::CheckedArray::set(int index, int value)
{
	if (index < 0 || index >= size)
	{
		std::cerr << "this index is out of bounds\n";
		return;
	}
	bits[index] = value;
}

int TheCompany::CheckedArray::operator[](int index) const
{
	return at(index);
}

std::string TheCompany::CheckedArray::toString() const
{
	std::string result;
	for (int val : bits)
	{
		result += std::to_string(val);
	}
	return result;
}

TheCompany::CheckedArray::CheckedArray() : bits(8, 0), size(8)
{
	// bits already initialized
}

TheCompany::CheckedArray::CheckedArray(int size) : bits(size, 0), size(size)
{
	// bits already initialized
}

TheCompany::CheckedArray::~CheckedArray()
{
	// No manual memory management needed for std::vector
}