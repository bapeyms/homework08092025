#include "Abonent.h"
#include <iostream>
using namespace std;

Abonent::Abonent()
{
	fullname = nullptr;
	homeNumber = nullptr;
	workNumber = nullptr;
	mobileNumber = nullptr;
	info = nullptr;
}
Abonent::Abonent(const char* i)
{
	info = new char[strlen(i) + 1];
	strcpy_s(info, strlen(i) + 1, i);
}
Abonent::Abonent(const char* m, const char* i) :Abonent(i)
{
	mobileNumber = new char[strlen(m) + 1];
	strcpy_s(mobileNumber, strlen(m) + 1, m);
}
Abonent::Abonent(const char* w, const char* m, const char* i) :Abonent(m, i)
{
	workNumber = new char[strlen(w) + 1];
	strcpy_s(workNumber, strlen(w) + 1, w);
}
Abonent::Abonent(const char* h, const char* w, const char* m, const char* i) :Abonent(w, m, i)
{
	homeNumber = new char[strlen(h) + 1];
	strcpy_s(homeNumber, strlen(h) + 1, h);
}
Abonent::Abonent(const char* f, const char* h, const char* w, const char* m, const char* i) :Abonent(h, w, m, i)
{
	fullname = new char[strlen(f) + 1];
	strcpy_s(fullname, strlen(f) + 1, f);
}

const char* Abonent::GetFullname()
{
	return fullname;
}
const char* Abonent::GetHomeNumber()
{
	return homeNumber;
}
const char* Abonent::GetWorkNumber()
{
	return workNumber;
}
const char* Abonent::GetMobileNumber()
{
	return mobileNumber;
}
const char* Abonent::GetInfo()
{
	return info;
}

void Abonent::SetFullname(const char* f)
{
	delete[] fullname;
	fullname = new char[strlen(f) + 1];
	strcpy_s(fullname, strlen(f) + 1, f);
}
void Abonent::SetHomeNumber(const char* h)
{
	delete[] homeNumber;
	homeNumber = new char[strlen(h) + 1];
	strcpy_s(homeNumber, strlen(h) + 1, h);
}
void Abonent::SetWorkNumber(const char* w)
{
	delete[] workNumber;
	workNumber = new char[strlen(w) + 1];
	strcpy_s(workNumber, strlen(w) + 1, w);
}
void Abonent::SetMobileNumber(const char* m)
{
	delete[] mobileNumber;
	mobileNumber = new char[strlen(m) + 1];
	strcpy_s(mobileNumber, strlen(m) + 1, m);
}
void Abonent::SetInfo(const char* i)
{
	delete[] info;
	info = new char[strlen(i) + 1];
	strcpy_s(info, strlen(i) + 1, i);
}

void Abonent::PrintAll()
{
	cout << "Fullname: " << fullname << endl;
	cout << "Home number: " << homeNumber << endl;
	cout << "Work number: " << workNumber << endl;
	cout << "Mobile number: " << mobileNumber << endl;
	cout << "Additional information: " << info << endl << endl;
}
void Abonent::AddAbonent()
{
	const int N = 256;
	char data[N];

	cout << "Enter fullname: ";
	cin.getline(data, N);
	fullname = new char[strlen(data) + 1];
	strcpy_s(fullname, strlen(data) + 1, data);

	cout << "Enter home number: ";
	cin.getline(data, N);
	homeNumber = new char[strlen(data) + 1];
	strcpy_s(homeNumber, strlen(data) + 1, data);

	cout << "Enter work number: ";
	cin.getline(data, N);
	workNumber = new char[strlen(data) + 1];
	strcpy_s(workNumber, strlen(data) + 1, data);

	cout << "Enter mobile number: ";
	cin.getline(data, N);
	mobileNumber = new char[strlen(data) + 1];
	strcpy_s(mobileNumber, strlen(data) + 1, data);

	cout << "Enter additional information: ";
	cin.getline(data, N);
	info = new char[strlen(data) + 1];
	strcpy_s(info, strlen(data) + 1, data);
	cout << endl;
}
void Abonent::SearchByFullname(Abonent* arr, int realSize)
{
	const int N = 256;
	char searchFullnaname[N];
	cout << "Enter a fullname or a part of it to search: ";
	cin.getline(searchFullnaname, N);
	bool found1 = false;
	for (int i = 0; i < realSize; i++)
	{
		if (arr[i].fullname && strstr(arr[i].fullname, searchFullnaname))
		{
			cout << "- Abonent #" << i + 1 << ": " << endl;
			arr[i].PrintAll();
			found1 = true;
		}
	}
	if (!found1)
	{
		cout << "Fullname is not found :(" << endl;
	}
}
void Abonent::Delete(Abonent* arr, int& realSize)
{
	int choice3, index;
	cout << "Please, select the number of the task (from 1 to " << realSize << ") "
		<< "you want to delete" << endl;
	cin >> choice3;
	cin.ignore(1000, '\n');
	index = choice3 - 1;
	arr[index].~Abonent();
	for (int i = 0; i < realSize - 1; i++)
	{
		arr[i] = arr[i + 1];
	}
	realSize--;
	cout << "Abonent #" << choice3 << " successfully deleted!" << endl;
}

Abonent::~Abonent()
{
	delete[] fullname;
	delete[] homeNumber;
	delete[] workNumber;
	delete[] mobileNumber;
	delete[] info;
}
