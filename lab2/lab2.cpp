
#include <iostream>
#include <string>
#include "lab2.h"
using namespace std;


salary::salary()
{
	FIO = "";
	salary_p= 0;
	prize=0;
}
salary::salary(string a, double b, int c)
{
	FIO = a;
	salary_p = b;
	prize = c;
}
salary::salary(const salary& a)
{
	FIO = a.FIO;
	salary_p = a.salary_p;
	prize = a.prize;
}
salary::~salary()
{
	cout << "\nDis have worked "<< FIO <<"\n";
}

string salary::Get_FIO()
{
	return FIO;
}
double salary::Get_salary_p()
{
	return salary_p;
}
int salary::Get_prize()
{
	return prize;
}

void salary::print()
{
	cout << FIO << "  " << salary_p << "  " << prize << "\n";
}