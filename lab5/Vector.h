#pragma once
#include <iostream>
#include "Object.h"
#include <string>
using namespace std;
class Vector
{
public:
	Vector(void);
	Vector(int);
public:
	~Vector(void);
	void Add(Object*);
	friend ostream & operator<<(ostream&out, const Vector&);//onepaumn BblBOza
private:
	Object** beg;
	int size;
	int cur;
};
