#pragma once
#include "PRINT.h"
#include <iostream>
#include <string>
using namespace std;
class MAGAZIN:public PRINT
{
protected:
	int count_paper;
public:
	MAGAZIN(void);
	~MAGAZIN(void); 
	void Show(); 
	void Input();
	MAGAZIN(string, string, int);
	MAGAZIN(const MAGAZIN&);
	int Get_count_paper() { return count_paper; } 
	void Set_count_paper(int);
	MAGAZIN& operator=(const MAGAZIN&);
};

