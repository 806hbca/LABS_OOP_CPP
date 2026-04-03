#pragma once

#include <iostream>
#include <fstream>
using namespace std;

class Pair
{
    int a;
    double b;
public:
    Pair();
    Pair(int, double);
    Pair(const Pair&);
    ~Pair() {};
    void Set_A(int);
    void Set_B(double);
    int Get_A() { return a; }
    double Get_B() { return b; }
    void print();
    Pair& operator - (const Pair&);
    Pair& operator + (const int);
    Pair& operator / (const int);
    Pair& operator + (const Pair&);
    friend Pair& operator +(const int, Pair&);
    Pair& operator + (const double);
    friend Pair& operator +(const double, Pair&);
    Pair& operator = (const Pair&);
    friend istream& operator >> (istream& fin, Pair& p);
    friend ostream& operator << (ostream& fout, Pair& p);
    bool operator >= (const Pair&);
    bool operator <= (const Pair&);
    bool operator == (const Pair&)const;
    //bool operator <(const Pair&);
    bool operator <(const Pair&) const;
    bool operator >(const Pair&) const;
    //friend bool operator <(Pair&, Pair&);
    /*friend bool operator <(const Pair&, const Pair&);
    friend bool operator >=(const Pair&, const Pair&);*/
    //bool operator >(Pair&);
    bool operator <= (Pair&);
};