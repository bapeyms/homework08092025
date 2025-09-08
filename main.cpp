#include <iostream>
#include "Abonent.h"
using namespace std;

int main()
{
	cout << "- PHONEBOOK -" << endl;
	int size = 0;
	cout << "Enter desired number of abonents: ";
	cin >> size;
	cout << endl;
	int realSize = 0;
	cin.ignore(1000, '\n');
	Abonent* arr = new Abonent[size];
	int choice1;
	for (int i = 0; i < size; i++)
	{
		cout << "Abonent #" << i+1 << endl;
		arr[i].AddAbonent();
		realSize++;
		if (realSize == size)
		{
			cout << "Maximum number of abonents reached!" << endl << endl;
			break;
		}
		cout << "Would you like to add one more abonent? Enter 1 for \"yes\" or 0 for \"no\"" << endl;
		cin >> choice1;
		cin.ignore(1000, '\n');
		cout << endl;
		if (choice1 == 0)
		{
			break;
		}
	}
	cout << "- ABONENTS -" << endl;
	for (int i = 0; i < realSize; i++)
	{
		cout << "Abonent #" << i + 1 << endl;
		arr[i].PrintAll();
	}

	int choice2;
	cout << "Would you like to search abonents? Enter 1 for \"yes\" or 0 for \"no\"" << endl;
	cin >> choice2;
	cin.ignore(1000, '\n');
	cout << endl;
	if (choice2 == 1)
	{
		arr[0].SearchByFullname(arr, realSize);
	}

	int choice3;
	cout << "Would you like to delete an abonent? Enter 1 for \"yes\" or 0 for \"no\"" << endl;
	cin >> choice3;
	cin.ignore(1000, '\n');
	cout << endl;
	if (choice3 == 1)
	{
		arr[0].Delete(arr, realSize);
	}
	cout << endl;
}
