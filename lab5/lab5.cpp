#include <iostream>
#include "Object.h"
#include "PERSON.h"
#include "STUDENT.h"
#include "Vector.h"
using namespace std;

int maint()
{
    PERSON a("aaa",33);
    a.Show();
    Object* p = &a;
    p->Show();
    STUDENT b("bbb", 44, 4, "math");
    p = &b;
    p->Show();
    return 1;
}

int main()
{
    Vector v(5);
    PERSON a;
    cin >> a;
    STUDENT b;
    cin>>b;
    cout << "\n";
    Object* p = &a;
    v.Add(p);
    p = &b;
    v.Add(p);
    cout << v;
}
