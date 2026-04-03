#include <iostream>
#include <fstream>
#include "lab3.h"
using namespace std;

int main()
{
	Pair a;
	
	cin >> a;
	cout<<a<<"\n";
	a = 1 + a;
	cout << a << "\n";
	a = a + 1.1;
	cout << a << "\n";
}
