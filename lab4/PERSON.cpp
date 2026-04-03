
#include <iostream>
#include <string>
#include "PERSON.h"

using namespace std;



PERSON::PERSON()
{
    name="";
    age=0;
}
PERSON::PERSON(string a, int b): name(a), age(b){}

PERSON::PERSON(const PERSON& other)
{
    name = other.name;
    age = other.age;
}
istream& operator>>(istream& fin, PERSON& p)
{
    fin >> p.name >> p.age;
    return fin;
}
ostream& operator<<(ostream& fout, PERSON& p)
{
    fout << p.name <<" "<< p.age;
    return fout;
}

PERSON& PERSON::operator=(PERSON& other)
{
    this->name = other.name;
    this->age = other.age;
    return *this;
}

