#include "List.h"
#include <iostream>

using namespace std;



List& List::operator*(List& other)
{
	List::Iterator a, b;
	a = this->Head;
	b = other.Head;
	for (int i = 0; i < (this->size < other.size ? this->size : other.size); i++)
	{
		(*a) *= (*b);
		++a;
		++b;
	}
	return *this;
}

int& List::operator[](int n)
{
	List::Iterator a;
	a = this->Head;
	a += n;
	return *a;
}

List::Iterator& List::Iterator::operator=(point* a)
{
	elem = a;
	return *this;
}

List::Iterator& List::Iterator::operator++()
{
	if (elem->next == nullptr)
	{
		cout << "List index out of range\n";
		return *this;
	}
	elem = elem->next;
	return *this;
}

List::Iterator& List::Iterator::operator+=(int n)
{
	bool fl = 1;
	for (int i = 0; i < n&&fl; i++)
	{
		elem = elem->next;
		if (elem->next == nullptr)
		{
			cout << "List index out of range\n";
			fl = 0;
		}
	}
	return *this;
}

int& List::Iterator::operator*()
{
	return elem->numb;
}

bool List::Iterator::operator!=(point* a)
{
	return elem != a;
}

List& List::operator=(List& other)
{
	for (int i = 0; i < other.size; i++)
	{
		this->add(other[i]);
	}
	return *this;
}

