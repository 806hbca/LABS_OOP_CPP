#include "List.h"
#include <iostream>

using namespace std;

int main()
{
	List a;
	a.add(555);
	a.add(1);
	a.add(3);
	a.add(2);
	List::Iterator it;
	List::Iterator it1;
	it1 = a.beg();
	it1 += 2;
	*it1 *= 4;
	it = a.beg();
	for (; it != a.End(); ++it)
	{
		cout << *it << " ";
	}
	cout << '\n' << a[3] << '\n';
	List b;
	b = a;
	a* b;
	for (it = a.beg(); it != a.End(); ++it)
	{
		cout << *it << " ";
	}

}

