#include "Pair.h"

#include <iostream>
#include <fstream>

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
    string t;
    fin >> p.a >> t >> p.b;
    return fin;
}


ostream& operator << (ostream& fout, Pair& p)
{
    fout << p.a << " : " << p.b;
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
    cout << this->a << " : " << this->b << '\n';
}

Pair& Pair::operator - (const Pair& other)
{
    this->a -= other.a;
    this->b -= other.b;
    return *this;
}
Pair& Pair::operator + (const Pair& other)
{
    this->a += other.a;
    this->b += other.b;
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

bool Pair::operator >= (const Pair& p2)
{
    if (this->a >= p2.a && this->b >= p2.b)
    {
        return 1;
    }
    return 0;
}



//bool Pair::operator < (Pair& p2)
//{
//    if (this->a < p2.a && this->b < p2.b)
//    {
//        return 1;
//    }
//    return 0;
//}

bool Pair::operator <(const Pair& p2) const
{
    if (this->a < p2.a && this->b < p2.b)
    {
        return 1;
    }
    return 0;
}
bool Pair::operator >(const Pair& p2) const
{
    if (this->a < p2.a && this->b < p2.b)
    {
        return 1;
    }
    return 0;
}

//bool Pair::operator > (Pair& p2)
//{
//    if (this->a > p2.a && this->b > p2.b)
//    {
//        return 1;
//    }
//    return 0;
//}
bool Pair::operator <= (Pair& p2)
{
    if (this->a <= p2.a && this->b <= p2.b)
    {
        return 1;
    }
    return 0;
}

//bool operator <(Pair& p1, Pair& p2)
//{
//    if (p1.a < p2.a && p1.b < p2.b)
//    {
//        return 1;
//    }
//    return 0;
//}


//bool operator >=(const Pair& p1, const Pair& p2)
//{
//    if (p1.a >= p2.a && p1.b >= p2.b)
//    {
//        return 1;
//    }
//    return 0;
//}


//bool operator <(const Pair& p1, const Pair& p2)
//{
//    if (p1.a < p2.a && p1.b < p2.b)
//    {
//        return 1;
//    }
//    return 0;
//}
Pair& Pair::operator / (const int other)
{
    this->a /= other;
    this->b /= other;
    return *this;
}

bool Pair::operator == (const Pair& p2)const
{
    if (this->a == p2.a && this->b == p2.b)
    {
        return 1;
    }
    return 0;
}
