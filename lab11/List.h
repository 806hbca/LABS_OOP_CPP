#pragma once

#include <iostream>
#include <list>


using namespace std;
template<class T>
class List
{
	list<T> v;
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
void List<T>::make_list(int n)
{
	for (int i = 0; i < n; i++)
	{
		T pp;
		cin >> pp;
		v.push_back(pp);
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
	for (auto it = v.begin(); it != v.end(); it++)
	{
		el = el + *it;
	}
	el = el / v.size();
	v.push_back(el);
	len += 1;
	return *this;
}

template<class T>
void List<T>::pop_keys(T& pp1, T& pp2)
{
	auto it = v.begin();
	while (it != v.end())
	{
		if (pp2 >= *it && *it >= pp1)
		{
			it = v.erase(it);
		}
		else
		{
			it++;
		}
	}
}

template<class T>
void List<T>::app_max_min()
{
	T mn = *(v.begin()), mx = *(v.begin());
	for (auto it = v.begin(); it != v.end(); it++)
	{
		if (mn >= *it)
		{
			mn = *it;
		}
		if (*it >= mx)
		{
			mx = *it;
		}
	}
	for (auto it = v.begin(); it != v.end(); it++)
	{
		*it = *it + mx;
		*it = *it + mn;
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
		v.push_back(a);
	}
	len = v.size();
}
template<class T>
void List<T>::Print()
{
	for (auto it = v.begin(); it != v.end(); it++)
	{
		cout << *it << " ";
	}
	cout << '\n';
}

template<class T>
List<T>::~List() {}


