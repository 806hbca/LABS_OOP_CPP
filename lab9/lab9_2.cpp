

#include <iostream>
#include "List1.h"
#include "Error.h"

using namespace std;

int main()
{
    try
    {
        List a(3);
        a[0] = 1;
        a[1] = 2;
        a[2] = 3;
        for (int i = 0; i < 3; i++)
        {
            cout << a[i] << " ";
        }
        cout << "\nthat is all\n";
    }
    catch (int)
    {
        cout << "Error\n";
    }
    try
    {
        List a(-2);
    }
    catch (int)
    {
        cout << "Error\n";
    }
    try
    {
        List a;
        a.pop_front();

    }
    catch (int)
    {
        cout << "Error\n";
    }
    try
    {
        List a(3);
        a[0] = 1;
        a[1] = 2;
        a[2] = 3;
        for (int i = 0; i < 5; i++)
        {
            cout << a[i] << " ";
        }
        cout << "\nthat is all\n";

    }
    catch (int)
    {
        cout << "Error\n";
    }
}

