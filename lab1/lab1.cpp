
#include <iostream>
#include <cmath>
#include "lab1.h"
using namespace std;
bool lab1::Init_first()
{
    return 1;
}

bool lab1::Init_second()
{
    if (this->second > 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
    
}

void lab1::Read(double first_t, int second_t)
{
    this->second = second_t;
    this->first = first_t;
}

void lab1::Show()
{
    cout << first << "  " << second << '\n';
}

double lab1::element(int j)
{
    return pow(second, j) * first;
}

lab1 make_lab1(double first, int second)
{
    lab1 a;
    a.Read(first, second);
    return a;
}


