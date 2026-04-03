
#include <iostream>
#include <fstream>
#include "lab3.h"
using namespace std;

Pair& operator +(const int c, Pair& p)
{
    p + c;
    return p;
}

Pair& operator +(const double c, Pair& p)
{
    p + c;
    return p;
}


istream& operator >> (istream& fin, Pair& p)
{
    fin >> p.a>>p.b;
    return fin;
}

ostream& operator << (ostream& fout, Pair& p)
{
    fout << p.a <<" : " << p.b;
    return fout;
}

Pair::Pair()
{
    this->a = 0;
    this->b = 0;
}

Pair::Pair(int a, double b)
{
    this->a = a;
    this->b = b;
}

Pair::Pair(const Pair& other)
{
    this->a = other.a;
    this->b = other.b;
}

void Pair::Set_A(int a)
{
    this->a = a;
}
void Pair::Set_B(double b)
{
    this->b = b;
}
void Pair::print()
{
    cout << this->a << " : " << this->b<<'\n';
}

Pair& Pair::operator - (const Pair& other)
{
    this->a -= other.a;
    this->b -= other.b;
    return *this;
}

Pair& Pair::operator = (const Pair& other)
{
    if (this == &other)
    {
        return *this;
    }
    a = other.a;
    b = other.b;
    return *this;
}

Pair& Pair::operator + (const int aa)
{
    this->a += aa;
    return *this;
}

Pair& Pair::operator + (const double bb)
{
    this->b += bb;
    return *this;
}


