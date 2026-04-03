#include "MAGAZIN.h"
#include "PRINT.h"
#include "Vector.h"
#include "Object.h"
#include <iostream>
#include "Event.h"

using namespace std;

Vector::~Vector(void)
{
	if (beg != 0)delete[] beg; beg = 0;
}
//конструктор с параметрами 
Vector::Vector(int n)
{
	beg = new Object * [n]; cur = 0;
	size = n;
}
//добавление объекта, на который указывает указатель p в вектор 
void Vector::Add()
{
	Object* p;
	//выбор из объектов двух возможных классов 
	cout<<"1.PRINT"<<endl; cout<<"2.MAGAZIN"<<endl;
	int y; cin >> y;
	if (y == 1)
	{
		PRINT* a = new (PRINT);
		a->Input();
		p = a;
		if (cur < size)
		{
			beg[cur] = p;
			cur++;
		}
	}
	else if (y == 2)
	{

		MAGAZIN* b = new MAGAZIN; b->Input();
		p = b; if (cur < size)
		{
			beg[cur] = p; cur++;
		}
	}
	else return;

}
//просмотр вектора

void Vector::Show()
{
	if (cur == 0) cout << "Empty" << endl;
	Object** p = beg;//указатель на указатель типа Object 
	for(int i=0;i<cur;i++)
	{
		(*p)->Show();//вызов метода Show() (позднее связывание) 
		p++;//передвигаем указатель на следующий объект
	}

}
//операция, которая возвращает размер вектора 
int Vector::operator ()()
{
	return cur;
}
//удаление элемента из вектора, память не освобождается! 
void Vector::Del()
{
	if (cur == 0)return;//пустой 
	cur--;
}


void Vector::PrintTitle(const TEvent& e)
{
	if (e.what == evMessage)
	{
		Object** p = beg;
		for (int i = 0; i < cur; i++)
		{
			(*p)->PrintTitle(e);//вызов метода (позднее связывание) 
			p++;//передвигаем указатель на следующий объект
		}
	}
}
