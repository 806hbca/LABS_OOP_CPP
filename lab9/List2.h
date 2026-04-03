#pragma once

#include <iostream>
#include <fstream>
#include "Error.h"

using namespace std;


class List2
{
private:
	class point
	{
	public:
		int numb;
		point* next;
		point()
		{
			next = nullptr;
		}
		point(int a)
		{
			numb = a;
			next = nullptr;
		}
		void app(int num, point* nextt)
		{
			numb = num;
			next = nextt;
		}
		void app(point* nextt)
		{
			next = nextt;
		}
	};
protected:
	int size;
	point* Head;
	point* tail, * last;
public:

	List2()
	{
		tail = new point;
		Head = tail;
		last = tail;
		size = 0;
	}
	List2(int n)
	{
		if (n < 1) throw SizeError1();
		tail = new point;
		Head = tail;
		last = tail;
		size = 0;
		for (int i = 0; i < n; i++)
		{

			this->add();
		}
	}

	~List2()
	{
		while (size != 0)
		{
			pop_front();
		}
	}

	int& operator[](int n);

	List2& operator*(List2&);
	List2& operator=(List2&);
	point* beg() { return Head; }
	point* End() { return last; }

	void add(int n)
	{
		size++;
		point* a = new point;
		a->app(n, last);
		if (Head == last)
		{
			Head = a;
		}
		if (tail != last)
		{
			tail->next = a;
		}
		tail = a;
	}
	void add()
	{
		size++;
		point* a = new point;
		a->app(last);
		if (Head == last)
		{
			Head = a;
		}
		if (tail != last)
		{
			tail->next = a;
		}
		tail = a;
	}

	void pop_front()
	{
		if (size == 0) throw SizeError2();
		point* a = Head;
		Head = Head->next;
		delete a;
		size--;
	}

	int Size()
	{
		return size;
	}
};


List2& List2::operator*(List2& other)
{
	point* a = this->beg();
	point* b = other.beg();
	for (int i = 0; i < (this->Size() < other.Size() ? this->Size() : other.Size()); i++)
	{
		(a->numb) *= (b->numb);
		a = a->next;
		b = b->next;
	}
	return *this;
}


int& List2::operator[](int n)
{
	if (n >= size) throw IndexError1();
	else if (n < 0) throw IndexError2();
	else
	{


		point* a = this->Head;
		for (int i = 0; i < n; i++)
		{
			a = a->next;
		}
		return a->numb;
	}
}


List2& List2::operator=(List2& other)
{
	for (int i = 0; i < other.size; i++)
	{
		this->add(other[i]);
	}
	return *this;
}

