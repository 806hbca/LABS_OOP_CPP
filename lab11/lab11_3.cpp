#include <iostream>
#include <list>
#include <cmath>
#include <ctime>
#include "Pair.h"
#include "List.h"
using namespace std;

int mainssss()
{
	List<int> a;
	a.make_list(3);
	a.Print();
	a.add();
	a.Print();
	int t = 5, b = 7;
	a.pop_keys(t, b);
	a.Print();
	a.app_max_min();
	a.Print();
	return 0;
}