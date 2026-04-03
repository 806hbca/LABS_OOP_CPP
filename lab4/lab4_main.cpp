#include "STUDENT.h"
#include "PERSON.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
	PERSON b("aaa", 14);
	STUDENT a("gggggg", 2, 3, "math");
	cout << a << "\n";
	a.set_name("sss");
	cout << a << "\n";
}