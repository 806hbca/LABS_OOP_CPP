

#include "Pair.h" 
#include <iostream> 
#include <fstream>
#include <string> 
#include "file_work.h" 
using namespace std; 

int main()
{	Pair p; int k, c;
	string file_name;
	do
	{	//Меню
		cout << "\n1. Make file"; 
		cout << "\n2. Print file";
		cout << "\n3. Delete Pair, which is less then mask"; 
		cout << "\n4. App elements whit similar key"; 
		cout << "\n5. Add k elements after L"; 
		cout << "\n0. Exit\n";

		cin >> c; 
		switch (c)
		{
		case 1: 
			cout << "file name?"; 
			cin >> file_name;//задаем имя файла			
			k=make_file(file_name);//вызов функции для записи в файл 
			if(k<0) cout<<"Can't make file";//вывод сообщения об ошибке 
			break;
		case 2: 
			cout << "file name?"; 
			cin >> file_name;//задаем имя файла 
			k=print_file(file_name);//вызов функции для печати файла 
			if(k==0) cout<<"Empty file\n";//если файл пустой 
			if(k<0) cout<<"Can't read file\n";//если файл нельзя открыть 
			break;
		case 3: 
			cout << "file name?"; 
			cin >> file_name; 
			k = del_file_element(file_name); 
			if (k < 0) cout << "Can't read file"; 
			break;
		case 4:
			cout << "file name?";
			cin >> file_name;
			k = app_elem(file_name);
			if (k < 0) cout << "Can't read file";
			break;
		case 5:
			cout << "file name?";
			cin >> file_name;
			k = add_k_elem(file_name);
			if (k < 0) cout << "Can't read file";
			break;
		}
	} while (c != 0);

	return 1;
}
