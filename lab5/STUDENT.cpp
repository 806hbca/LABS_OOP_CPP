#include "STUDENT.h"
#include "PERSON.h"
#include <iostream>
#include <string>
using namespace std;


STUDENT::STUDENT(string a, int b, int c, string d) :PERSON(a, b), mark(c), subject(d) {}
STUDENT::STUDENT(const STUDENT& p) :PERSON(p), mark(p.mark), subject(p.subject) {}
istream& operator>>(istream& fin, STUDENT& p)
{
	fin >> p.name >> p.age >> p.mark >> p.subject;
	return fin;
}
ostream& operator<<(ostream& fout, STUDENT& p)
{
	fout << p.name << " " << p.age << " " << p.mark << " " << p.subject;
	return fout;
}

void STUDENT::Show()
{
	cout << this->name << '\n' << this->age << '\n' << this->mark << '\n' << this->subject << "\n\n";
}

void f1(PERSON& a)
{
	a.set_age(3);
	cout << a << "\n";
}

PERSON f2()
{
	STUDENT a("sast", 4, 3, "math");
	return a;

}