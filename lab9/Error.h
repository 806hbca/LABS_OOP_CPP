#pragma once

#include <string>
#include <iostream>

using namespace std;

class Error
{
public:
	virtual void what() {};
};

class IndexError1 : public Error
{
protected:
	string messag;
public:
	IndexError1()
	{
		messag = "Index Error, Index<0\n";
		
	}
	virtual void what() { cout << messag; }
};

class IndexError2 : public Error
{
protected:
	string messag;
public:
	IndexError2()
	{
		messag = "Index Error, Index>=sixe\n";
	}
	virtual void what() { cout << messag; }
};


class SizeError1 : public Error
{
protected:
	string messag;
public:
	SizeError1()
	{
		messag = "Size Error, sixe<=0\n";
	}
	virtual void what() { cout << messag; }
};

class SizeError2 : public Error
{
protected:
	string messag;
public:
	SizeError2()
	{
		messag = "Size Error, sixe==0, can not delete\n";
	}
	virtual void what() { cout << messag; }
};



