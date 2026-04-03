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
    void print();
    Pair& operator - (const Pair&);
    Pair& operator + (const int);
    friend Pair& operator +(const int, Pair&);
    Pair& operator + (const double);
    friend Pair& operator +(const double, Pair&);
    Pair& operator = (const Pair&);
    friend istream& operator >> (istream& fin, Pair& p);
    friend ostream& operator << (ostream& fout, Pair& p);
    bool operator >= (Pair&);
    bool operator == (Pair&);
};

