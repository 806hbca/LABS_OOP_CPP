#pragma once

#include <iostream>
#include <string>
using namespace std;
class PERSON
{
protected:
    string name;
    int age;
public:
    PERSON();
    PERSON(string, int);
    PERSON(const PERSON&);
    ~PERSON() {}
    void set_name(string a) { name = a; }
    void set_age(int a) { age = a; }
    string get_name() { return name; }
    int get_age() { return age; }
    PERSON& operator=(PERSON&);
    friend istream& operator>>(istream&, PERSON&);
    friend ostream& operator<<(ostream&, PERSON&);
};
