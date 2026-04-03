#include <iostream>
#include <queue>
#include <cmath>
#include <ctime>
#include "Pair.h"
#include "List2.h"


using namespace std;

int mainssssss()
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