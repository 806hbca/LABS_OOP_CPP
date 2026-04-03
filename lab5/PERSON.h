#pragma once

#include <iostream>
#include <string>
#include "Object.h"
using namespace std;
class PERSON: public Object
{
protected:
    string name;
    int age;
public:
    PERSON();
    PERSON(string, int);
    PERSON(const PERSON&);
    void set_name(string a) { name = a; }
    void set_age(int a) { age = a; }
    friend istream& operator>>(istream&, PERSON&);
    friend ostream& operator<<(ostream&, PERSON&);
    void Show();
    ~PERSON() {};
};

