#include "PRINT.h"
#include <iostream>
#include <string>
#include "Object.h"

using namespace std;
PRINT::PRINT(void)
{
	title = "";
	author = "";
}
//деструктор 
PRINT::~PRINT(void){}
//констрктор с параметрами 
PRINT::PRINT(string M, string C)
{
	title = M; 
	author = C;
}
//конструктор копирования 
PRINT::PRINT(const PRINT& PRINT)
{
	title = PRINT.title; author = PRINT.author;
}

//селекторы
void PRINT::Set_title(string C)
{
	title = C;
}
void PRINT::Set_author(string M)
{
	author = M;
}

//оператор присваивания
PRINT& PRINT::operator=(const PRINT& other)
{
	if (&other == this)return *this;
	title = other.title;
	author = other.author;

	return *this;
}
//метод для просмотра атрибутов 
void PRINT::Show()
{
	cout << "\ntitle : " << title; cout << "\nauthor : " << author<< "\n";
}
//метод для ввода значений атрибутов 
void PRINT::Input()
{
	cout << "\ntitle:"; cin >> title; cout << "\nauthor:"; cin >> author;
}

void PRINT::PrintTitle(const TEvent& e)
{
	if (e.what == evMessage)
	{
		switch (e.command)
		{
		case cmtitle:
			cout << "title= " << Get_title()<<endl;
		default:
			break;
		}
	}
}
