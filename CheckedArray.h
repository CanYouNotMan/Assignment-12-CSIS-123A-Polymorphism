/*
Nick Ha

CheckedArray.h
Assignment 12
7/20/2025
*/
#pragma once
#ifndef CHECKEDARRAY
#define CHECKEDARRAY
#include <vector>


namespace TheCompany
{
	class CheckedArray
	{
	protected:
		std::vector<int> bits;
		/*int* ar;*/
		int size;
	public:
		//function
		bool initilize(int size, int val = 0);
		virtual int at(int index) const;
		void set(int index, int value);
		virtual int operator[](int index) const;
		virtual std::string toString() const;

		//constructor
		CheckedArray();
		CheckedArray(int size);

		//destructor
		~CheckedArray();
	};
}


#endif