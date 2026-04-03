#include <iostream>
#include <algorithm>
#include <list>
#include "Pair.h"
using namespace std;

template<class T>
void print(T& a)
{
    for (auto it = a.begin(); it != a.end(); it++)
    {
        cout << *it << " ";
    }
    cout << '\n';
}
using ll = list<Pair>;
ll make_list(int n)
{
    srand(time(0));
    ll mas;
    for (int i = 0; i < n; i++)
    {
        int a = rand() % 1000;
        double b = rand() % 1000;
        a /= 25;
        b /= 25;
        Pair pp(a, b);
        mas.push_back(pp);
    }
    return mas;
}

void add(ll& a)
{
    int t = 0;
    double u = 0;
    for (auto it = a.begin(); it != a.end(); it++)
    {
        t += (*it).Get_A();
        u += (*it).Get_B();
    }
    Pair pp(t / a.size(), u / a.size());
    a.push_back(pp);
   
}

void pop_keys(ll& a, Pair& pp1, Pair& pp2)
{
    
    a.erase(remove_if(
        a.begin(), a.end(),
        [&](Pair& p)
        {
            return (pp2 >= p && p >= pp1);
        }),
        a.end());
}



void app_max_min(ll& a)
{
    
    Pair s = *(max_element(a.begin(), a.end()));
    Pair mn = *(min_element(a.begin(), a.end()));
    
    s = s + mn;
    for_each(a.begin(), a.end(), [&](Pair& m) {m = s + m; });
    /*for (auto it = a.begin(); it != a.end(); it++)
    {
        if (mn >= *it)
        {
            mn = *it;
        }
        if (*it >= mx)
        {
            mx = *it;
        }
    }
    for (auto it = a.begin(); it != a.end(); it++)
    {
        *it = *it+mx;
        *it = *it+mn;
    }*/
}

int mains()
{
    ll a;
    a = make_list(4);
    print(a);
    add(a);
    print(a);
    Pair b(20, 20), c(200, 200);
    
    pop_keys(a, b, c);
    
    print(a);
    
    app_max_min(a);

    print(a);
    return 0;

}

