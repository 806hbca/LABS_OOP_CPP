#pragma once

#include <iostream>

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
	};
protected:
	int size;
	point* Head;
	point* tail,*last;
public:
	
	List()
	{
		tail = new point;
		Head = tail;
		last = tail;
		size = 0;
	}

	~List()
	{
		while (size - 1)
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
		point* a= new point;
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

	void pop_front() {
		point* a = Head;
		Head = Head->next;
		delete a;
		size--;
	}

	class Iterator
	{
		point* elem;
	public:
		friend point;
		Iterator& operator=(point* a);
		List::Iterator& operator++();
		List::Iterator& operator+=(int n);
		bool operator!=(point*);
		int& operator*();
	};
	

};

