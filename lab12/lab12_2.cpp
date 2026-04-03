#include <iostream>
#include <set>
#include <cmath>
#include <ctime>
#include "C:\Users\Rick\source\repos\OOP\lab11\Pair.h"
using namespace std;

template<class T>
void print(T& a)
{
    for (auto it = a.begin(); it != a.end(); it++)
    {
        Pair m = *it;
        cout << m << " ";
    }
    cout << '\n';
}

using ll = multiset<Pair>;
ll make_list(int n)
{
    srand(time(0));
    ll mas;
    for (int i = 0; i < n; i++)
    {
        int a = rand() % 1000;
        double b = rand() % 1000;
        b /= 25;
        Pair pp(a, b);
        mas.insert(pp);
    }
    return mas;
}

void add(ll& a)
{
    int t = 0;
    double u = 0;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        Pair m = *it;
        t += m.Get_A();
        u += m.Get_B();
    }
    Pair pp(t / a.size(), u / a.size());
    a.insert(pp);
}

void pop_keys(ll& a, Pair& pp1, Pair& pp2)
{
    auto it = a.begin();
    while (it != a.end())
    {
        Pair m = *it;
        if (pp2 >= m && m >= pp1)
        {
            it = a.erase(it);
        }
        else
        {
            it++;
        }
    }
}

void app_max_min(ll& a)
{
    Pair mn = *(a.begin()), mx = *(a.begin());
    for (auto it = a.begin(); it != a.end(); it++)
    {
        Pair m = *it;
        if (mn >= m)
        {
            mn = *it;
        }
        if (m >= mx)
        {
            mx = *it;
        }
    }
    ll t;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        Pair p = (Pair)(*it) + (mx + mn);
        t.insert(p);
    }
    a = t;
}

int mainss()
{
    ll a;
    a = make_list(4);
    print(a);
    add(a);
    print(a);
    Pair b(2, 2), c(200, 200);
    pop_keys(a, b, c);
    print(a);
    app_max_min(a);
    print(a);
    return 0;
}