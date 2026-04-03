#pragma once
#include "STUDENT.h"
#include "PERSON.h"
#include <iostream>
#include <string>
using namespace std;


class STUDENT : public PERSON
{
protected:
	int mark;
	string subject;
public:
	STUDENT() :PERSON(), mark(0), subject("") {}
	STUDENT(string a, int b, int c, string d);
	STUDENT(const STUDENT&);
	~STUDENT() {}
	void set_subject(string a) { subject = a; }
	void set_mark(int a) { mark = a; }
	string get_subject() { return subject; }
	int get_mark() { return mark; }
	STUDENT& operator=(STUDENT&);
	friend istream& operator>>(istream&, STUDENT&);
	friend ostream& operator<<(ostream&, STUDENT&);
	void Is_mark_good()
	{
		if (mark < 3)
		{
			cout << "bed\n";
		}
		else
		{
			cout << "good\n";
		}
	}
};

void f1(PERSON& a);
PERSON f2();