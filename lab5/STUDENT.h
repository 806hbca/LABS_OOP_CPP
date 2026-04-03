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
	void set_subject(string a) { subject = a; }
	void set_mark(int a) { mark = a; }
	friend istream& operator>>(istream&, STUDENT&);
	friend ostream& operator<<(ostream&, STUDENT&);
	void Show();
	~STUDENT() {};
};

void f1(PERSON& a);
PERSON f2();