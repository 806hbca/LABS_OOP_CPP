

#include <iostream>
#include <queue>
#include <cmath>
#include <ctime>
#include "Pair.h"


using namespace std;
using ll = priority_queue<Pair>;


void print(ll& a)
{
    ll b;
    while (!a.empty())
    {
        Pair pp = a.top();
        cout << pp <<"\n";
        b.push(pp);
        a.pop();
    }
    while (!b.empty())
    {
        a.push(b.top());
        b.pop();
    }
    cout << "\n";
}

ll make_list(int n)
{
    srand(time(0));
    ll b;
    for (int i = 0; i < n; i++)
    {
        double a = rand() % 1000;
        a /= 25;
        Pair t((int)a+10,a);
        b.push(t);
    }
    return b;
}

void add(ll& a)
{
    int t = 0;
    double u = 0;
    ll b;
    while (!a.empty())
    {
        Pair pp = a.top();
        b.push(pp);
        t += pp.Get_A();
        u += pp.Get_B();
        a.pop();
    }
    while (!b.empty())
    {
        a.push(b.top());
        b.pop();
    }
    
    Pair ppp(t / a.size(), u / a.size());
    a.push(ppp);
}

void pop_keys(ll& a, Pair& pp1, Pair& pp2)
{

    ll b;
    while (!a.empty())
    {
        Pair pp = a.top();
        if (pp2 >= pp && pp >= pp1)
        {
            a.pop();
        }
        else
        {
            b.push(pp);
            a.pop();
        }
    }
    while (!b.empty())
    {
        a.push(b.top());
        b.pop();
    }
}

void app_max_min(ll& a)
{
    if (a.empty())
    {
        return;
    }
    Pair mn = a.top(), mx = a.top();
    ll b;
    while (!a.empty())
    {
        Pair pp = a.top();
        if (mn >= pp)
        {
            mn = pp;
        }
        if (pp >= mx)
        {
            mx = pp;
        }
        b.push(pp);
        a.pop();
    }
    while (!b.empty())
    {
        Pair pp = b.top();
        pp = pp + mx;
        pp = pp + mn;
        a.push(pp);
        b.pop();
    }
    
}

int mainsssss()
{
    ll a;
    srand(time(0));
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

