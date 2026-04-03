
#include <iostream>
#include <set>
#include <cmath>
using namespace std;

template<class T>
void print(T& a)
{
    for (auto it = a.begin(); it != a.end(); it++)
    {
        cout << *it << ' ';
    }
    cout << '\n';
}

using ll = multiset<double>;

ll make_list(int n)
{
    srand(time(0));
    ll b;
    for (int i = 0; i < n; i++)
    {
        double a = rand() % 1000;
        a /= 25;
        b.insert(a);
    }
    return b;
}

void add(ll& a)
{
    double t = 0;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        t += (*it);
    }
    a.insert(t / a.size());
}

void pop_keys(ll& a, double x, double y)
{
    auto it = a.begin();
    while (it != a.end())
    {
        if (*it < y && *it > x)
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
    double mn = 1000000, mx = -100000;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        mn = min(mn, *it);
        mx = max(mx, *it);
    }
    ll t;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        double p = *it + (mx + mn);
        t.insert(p);
    }
    a = t;
}

int mains()
{
    ll a;
    a = make_list(4);
    print(a);
    add(a);
    print(a);
    pop_keys(a, 15, 100);
    print(a);
    app_max_min(a);
    print(a);
    return 1;
}
