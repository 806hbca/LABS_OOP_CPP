#pragma once

#include <iostream>
#include <string>
#include "Object.h"

using namespace std;
class PRINT:public Object
{
protected:
	string title;
	string author;
public:
	void PrintTitle(const TEvent& e);
	PRINT(void);//конструктор без параметров public:
	virtual ~PRINT(void);//деструктор
	void Show();//функция для просмотра атрибутов класса с помощью указателя 
	void Input();//функция для ввода значений атрибутов 
	PRINT(string, string);//конструктор с параметрами
	PRINT(const PRINT&);//конструктор копирования
	//селекторы
	string Get_title() { return title; }
	string Get_author() { return author; }
	
	//модификаторы
	void Set_title(string); 
	void Set_author(string);
	PRINT& operator=(const PRINT&);//перегрузка операции присваивания 
};

