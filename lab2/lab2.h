#pragma once
#include <iostream>
#include <string>
using namespace std;
class salary
{
	string FIO;
	double salary_p;
	int prize;
public:
	salary();
	salary(string, double, int);
	salary(const salary&);
	~salary();
	void Set(string, double, int);
	string Get_FIO();
	double Get_salary_p();
	int Get_prize();
	void print();
};

