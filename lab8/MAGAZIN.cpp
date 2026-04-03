#include "MAGAZIN.h"
#include "PRINT.h"
#include <iostream>
#include <string>
using namespace std;
MAGAZIN::MAGAZIN(void) :PRINT()
{
	count_paper = 0;
}
MAGAZIN::~MAGAZIN(void){}

MAGAZIN::MAGAZIN(string M, string C, int P) :PRINT(M, C)
{
	count_paper = P;
}
MAGAZIN::MAGAZIN(const MAGAZIN& L)
{
	title = L.title; author = L.author; author = L.count_paper;
}
void MAGAZIN::Set_count_paper(int G)
{
	count_paper = G;
}
MAGAZIN& MAGAZIN::operator=(const MAGAZIN& l)
{
	if (&l == this)return *this; title = l.title; author = l.author;
	author = l.author; return *this;
}
void MAGAZIN::Show()
{
	cout << "\ntitle : " << title; cout << "\nauthor : " << author; cout << "\ncount_paper : " << count_paper; cout << "\n";
}
void MAGAZIN::Input()
{
	cout << "\ntitle:"; cin >> title; cout << "\nauthor:"; cin >> author; cout << "\ncount_paper : "; cin >> count_paper;
}
