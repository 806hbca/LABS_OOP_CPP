#pragma once
#include "MAGAZIN.h"
#include "PRINT.h"
#include "Object.h"
#include "Event.h"
#include <iostream>
using namespace std;

class Vector
{
public:
	Vector(int);//конструктор с параметрами
	Vector() 
	{
		size = 0;
	}//конструктор с параметрами

public:
	~Vector(void);//деструктор
	void Add();//добавление элемента в вектор void 
	void Del();
	void Show();
	int operator()();//размер вектора
	virtual void PrintTitle(const TEvent& e);
protected:
	Object** beg;//указатель на первый элемент вектора 
	int size;//размер
	int cur;//текущая позиция
};


