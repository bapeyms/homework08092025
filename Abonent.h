#pragma once
#include <iostream>
using namespace std;

class Abonent
{
	char* fullname;
	char* homeNumber;
	char* workNumber;
	char* mobileNumber;
	char* info;

public:

	Abonent();
	Abonent(const char* i);
	Abonent(const char* m, const char* i);
	Abonent(const char* w, const char* m, const char* i);
	Abonent(const char* h, const char* w, const char* m, const char* i);
	Abonent(const char* f, const char* h, const char* w, const char* m, const char* i);

	const char* GetFullname();
	const char* GetHomeNumber();
	const char* GetWorkNumber();
	const char* GetMobileNumber();
	const char* GetInfo();

	void SetFullname(const char* f);
	void SetHomeNumber(const char* h);
	void SetWorkNumber(const char* w);
	void SetMobileNumber(const char* m);
	void SetInfo(const char* i);

	void PrintAll();
	void AddAbonent();
	void SearchByFullname(Abonent* arr, int realSize);
	void Delete(Abonent* arr, int& realSize);

	~Abonent();
};
