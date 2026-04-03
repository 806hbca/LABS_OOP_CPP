#include "List.h"
#include "Pairs.h"
#include <iostream>


using namespace std;

int main()
{
	List<int> a,c;
	a.add(1);
	a.add(2);
	a.add(3);
	c = a;
	cout << a[1]<<"\n";
	List<double> b;
	b.add(1.1);
	b.add(2.2);
	b.add(3.3);
	for (int i = 0; i < b.Size(); i++)
	{
		cout << b[i] << " ";
	}
	cout << "\n";
	c* a;
	for (int i = 0; i < b.Size(); i++)
	{
		cout << c[i]<<" ";
	}
	cout << "\n";
	List<Pair> aa(3);
	
	for (int i = 0; i < 3; i++)
	{
		cin >> aa[i];
	}
	for (int i = 0; i < 3; i++)
	{
		cout<< aa[i]<<" ";
	}
}

