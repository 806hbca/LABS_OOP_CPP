#pragma once

#include <iostream>
#include <queue>
#include <cmath>
#include <ctime>
#include "Pair.h"

using namespace std;
template<class T>
class List
{
	priority_queue<T> q;
	int len;
public:
	List();
	List(int n);
	void Print();
	~List();
	void make_list(int n);
	List<T>& add();
	void pop_keys(T& pp1, T& pp2);
	void app_max_min();
};


template<class T>
void make_list(int n)
{
	for (int i = 0; i < n; i++)
	{
		T t;
		cin >> t;
		this->q.push(t);
	}
}

template<class T>
List<T>& List<T>::add()
{
	T el;
	if (!is_same<T, Pair>::value)
	{
		el = 0;
	}
	
	priority_queue<T> b;
	while (!q.empty())
	{
		T pp = q.top();
		b.push(pp);
		el = el + pp;
		q.pop();
	}
	while (!b.empty())
	{
		q.push(b.top());
		b.pop();
	}
	el = el / q.size();
	q.push(el);
	len += 1;
	return *this;
}



template<class T>
void List<T>::pop_keys(T& pp1, T& pp2)
{
	priority_queue<T> b;
	while (!q.empty())
	{
		T pp = q.top();
		if (pp2 >= pp && pp >= pp1)
		{
			q.pop();
		}
		else
		{
			b.push(pp);
			q.pop();
		}
	}
	while (!b.empty())
	{
		q.push(b.top());
		b.pop();
	}
}

template<class T>
void List<T>::app_max_min()
{
	if (q.empty())
	{
		return;
	}
	T mn = q.top(), mx = q.top();
	priority_queue<T> b;
	while (!q.empty())
	{
		T pp = q.top();
		if (mn >= pp)
		{
			mn = pp;
		}
		if (pp >= mx)
		{
			mx = pp;
		}
		b.push(pp);
		q.pop();
	}
	while (!b.empty())
	{
		T pp = b.top();
		pp = pp + mx;
		pp = pp + mn;
		q.push(pp);
		b.pop();
	}
}

template<class T>
List<T>::List()
{
	len = 0;
}

template<class T>
List<T>::List(int n)
{
	T a;
	for (int i = 0; i < n; i++)
	{
		cin >> a;
		q.push(a);
	}
	len = q.size();
}
template<class T>
void List<T>::Print()
{
	priority_queue<T> b;
	while (!q.empty())
	{
		T pp = q.top();
		cout << pp << "\n";
		b.push(pp);
		q.pop();
	}
	while (!b.empty())
	{
		q.push(b.top());
		b.pop();
	}
	cout << "\n";
}

template<class T>
List<T>::~List() {}

