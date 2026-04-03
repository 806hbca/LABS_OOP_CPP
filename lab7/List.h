#pragma once

#include <iostream>
#include <fstream>

using namespace std;

template <class T> 
class List
{
private:
	template <class U>
	class point
	{
	public:
		U numb;
		point<U>* next;
		point()
		{
			next = nullptr;
		}
		point(U a)
		{
			numb = a;
			next = nullptr;
		}
		void app(U num, point<U>* nextt)
		{
			numb = num;
			next = nextt;
		}
		void app(point<U>* nextt)
		{
			next = nextt;
		}
	};
protected:
	int size;
	point<T>* Head;
	point<T>* tail, * last;
public:

	List()
	{
		tail = new point<T>;
		Head = tail;
		last = tail;
		size = 0;
	}
	List(int n)
	{
		tail = new point<T>;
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

	T& operator[](int n);

	List<T>& operator*(List<T>&);
	List& operator=(List&);
	point<T>* beg() { return Head; }
	point<T>* End() { return last; }

	void add(T n)
	{
		size++;
		point<T>* a = new point<T>;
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
		point<T>* a = new point<T>;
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
		point<T>* a = Head;
		Head = Head->next;
		delete a;
		size--;
	}

	int Size()
	{
		return size;
	}
};

template <class T>
List<T>& List<T>::operator*(List<T>& other)
{
	point<T>* a = this->beg();
	point<T>* b = other.beg();
	for (int i = 0; i < (this->Size() < other.Size() ? this->Size() : other.Size()); i++)
	{
		(a->numb) *= (T)(b->numb);
		a=a->next;
		b=b->next;
	}
	return *this;
}

template <class T>
T& List<T>::operator[](int n)
{
	point<T>* a = this->Head;
	for (int i = 0; i < n; i++)
	{
		a = a->next;
	}
	return a->numb;
}

template <class T>
List<T>& List<T>::operator=(List<T>& other)
{
	for (int i = 0; i < other.size; i++)
	{
		this->add(other[i]);
	}
	return *this;
}
