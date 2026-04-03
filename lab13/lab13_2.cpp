#include <iostream>
#include <algorithm>
#include <queue>
#include "Pair.h"
using namespace std;



using ll = priority_queue<Pair>;
void print(priority_queue<Pair>& a)
{
    ll b;
    while (a.size() != 0)
    {
        Pair t = a.top();
        cout << t<<" ";
        b.push(t);
        a.pop();
    }
    cout << '\n';
    a = b;
}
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
        
        mas.push(pp);
    }
    return mas;
}

void add(ll& a)
{
    int t = 0;
    double u = 0;
    ll b;
    for (;a.size()!=0;)
    {
        Pair m = a.top();
        b.push(m);
        a.pop();
        t += m.Get_A();
        u += m.Get_B();
    }
    a = b;
    Pair pp(t / a.size(), u / a.size());
    a.push(pp);

}

void pop_keys(ll& pq, Pair& pp1, Pair& pp2) {
    vector<Pair> temp;
    while (!pq.empty()) {
        temp.push_back(pq.top());
        pq.pop();
    }
    
    temp.erase(
        remove_if(
            temp.begin(),
            temp.end(),
            [&](Pair& p) {
                return (pp2 >= p && p >= pp1);
            }
        ),
        temp.end()
    );

    for (const auto& p : temp) {
        pq.push(p);
    }
}


//
//void app_max_min(ll& a)
//{
//
//    Pair s = *(max_element(a.begin(), a.end()));
//    Pair mn = *(min_element(a.begin(), a.end()));
//
//    s = s + mn;
//    for_each(a.begin(), a.end(), [&](Pair& m) {m = s + m; });
//    /*for (auto it = a.begin(); it != a.end(); it++)
//    {
//        if (mn >= *it)
//        {
//            mn = *it;
//        }
//        if (*it >= mx)
//        {
//            mx = *it;
//        }
//    }
//    for (auto it = a.begin(); it != a.end(); it++)
//    {
//        *it = *it+mx;
//        *it = *it+mn;
//    }*/
//}
//


void app_max_min(ll& a)
{
    vector<Pair> t;
    while (a.size() != 0)
    {
        t.push_back(a.top());
        a.pop();
    }
    Pair mn = *(t.begin()), mx = *(t.begin());
    for (auto it = t.begin(); it != t.end(); it++)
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

    for (auto it = t.begin(); it != t.end(); it++)
    {
        *it = (Pair)(*it) + (mx + mn);
    }
    
    for (auto it = t.begin(); it != t.end(); it++)
    {
        a.push(*it);
    }
}



int main()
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

