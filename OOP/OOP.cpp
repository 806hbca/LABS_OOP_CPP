#include <bits/stdc++.h>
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

int main() 
{

    list<int> a = { 6,6,7,3,4,52,3,2,1 };
    print(a);
    cout<<*remove_if(a.begin(), a.end(), [](int p) {return p > 5; })<<"  ";
    print(a);
    
}


