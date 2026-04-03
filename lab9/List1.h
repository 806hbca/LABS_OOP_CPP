#pragma once

#include <iostream>
#include <fstream>

using namespace std;


class List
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

	List()
	{
		tail = new point;
		Head = tail;
		last = tail;
		size = 0;
	}
	List(int n)
	{
		if (n < 1) throw 1;
		tail = new point;
		Head = tail;
		last = tail;
		size = 0;
		for (int i = 0; i < n; i++)
		{

			this->add();
		}
	}

	~List()
	{
		while (size != 0)
		{
			pop_front();
		}
	}

	int& operator[](int n);

	List& operator*(List&);
	List& operator=(List&);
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
		if (size == 0) throw 2;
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


List& List::operator*(List& other)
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


int& List::operator[](int n)
{
	if (n >= size || n<0) throw 3;
	point* a = this->Head;
	for (int i = 0; i < n; i++)
	{
		a = a->next;
	}
	return a->numb;
}


List& List::operator=(List& other)
{
	for (int i = 0; i < other.size; i++)
	{
		this->add(other[i]);
	}
	return *this;
}
