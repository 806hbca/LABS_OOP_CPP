#include "Pair.h" 
#include <iostream> 
#include <fstream> 
#include <string> 
using namespace std;
int make_file(string f_name)
{
	fstream stream(f_name, ios::out | ios::trunc); //открыть для записи 
	if (!stream) { return -1; }//ошибка открытия файла
	int n;
	Pair p;
	cout << "N?"; 
	cin >> n; 
	for (int i = 0; i < n; i++)
	{
		cin >> p;//ввод атрибутов объекта из стандартного потока 
		stream<<p<<"\n";//запись объекта в файловый поток
	}
	stream.close();//закрыть поток
	return n;//вернуть количество записанных объектов
}

int print_file(string f_name)
{
	fstream stream(f_name, ios::in);//открыть для чтения 
	if(!stream) return -1;//ошибка открытия файла
	Pair p; 
	int i = 0; 
	while (stream >> p)
	{
		cout << p << "\n"; i++;
	}
	stream.close(); return i;
}

int del_file_element(string f_name)
{
	fstream temp("temp", ios::out);//открыть для записи 
	fstream stream(f_name,ios::in);//открыть для чтения 
	if(!stream) return -1;//ошибка открытия файла
	int i = 0; 
	Pair p, mask;
	cout << "Give mask: \n";
	cin >> mask;
	bool fl = 1;
	while (stream >> p&&fl)//пока нет конца файла выполняем чтение объекта
	{ 	
		if (stream.eof()) fl = 0;
		i++;
		if (p >= mask)
		{
			temp << p<<"\n";
		}
	}
	//закрыть файлы 
	stream.close(); 
	temp.close();
	remove(f_name.c_str());//удалить старый файл 
	rename("temp", f_name.c_str());// переименовать 
	return i;//количество прочитанных
}

int app_elem(string f_name)
{
	fstream temp("temp", ios::out);//открыть для записи 
	fstream stream(f_name, ios::in);//открыть для чтения 
	if (!stream) return -1;//ошибка открытия файла
	int i = 0;
	double a;
	Pair p, mask;
	cout << "Give mask for app: \n";
	cin >> mask;
	cout << "Give number: \n";
	cin >> a;
	bool fl = 1;
	while (stream >> p && fl)//пока нет конца файла выполняем чтение объекта
	{
		if (stream.eof()) fl = 0;
		i++;
		if (p == mask)
		{
			if ((int)a == a)
			{
				temp << (p + (int)a) << "\n";
			}
			else
			{
				temp << (p + a) << "\n";
			}
			
		}
		else
		{
			temp << p << "\n";
		}
	}
	//закрыть файлы 
	stream.close();
	temp.close();
	remove(f_name.c_str());//удалить старый файл 
	rename("temp", f_name.c_str());// переименовать 
	return i;//количество прочитанных
}

int add_k_elem(string f_name)
{
	fstream temp("temp", ios::out);//открыть для записи 
	fstream stream(f_name, ios::in);//открыть для чтения 
	if (!stream) return -1;//ошибка открытия файла
	int a,k,i = 0;
	Pair p;
	cout << "Give number: \n";
	cin >> a;
	cout << "Give count: \n";
	cin >> k;
	bool fl = 1;
	while (stream >> p && fl)//пока нет конца файла выполняем чтение объекта
	{
		i++;
		if (i == a) fl = 0;
		temp << p << "\n";
	}
	for (int j = 0; j < k; j++)
	{
		Pair ss;
		cin >> ss;
		temp << ss<< "\n";
	}
	fl = 1;
	while (stream >> p && fl)//пока нет конца файла выполняем чтение объекта
	{
		i++;
		temp << p << "\n";
	}
	//закрыть файлы 
	stream.close();
	temp.close();
	remove(f_name.c_str());//удалить старый файл 
	rename("temp", f_name.c_str());// переименовать 
	return i;//количество прочитанных
}

