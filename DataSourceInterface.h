#pragma once
#include <string>
#include <vector>
using namespace std;
class DataSourceInterface
{
public:
	virtual void Add_Client(string data) = 0;
	virtual void Add_Employee(string data) = 0;
	virtual void Add_Admin(string data) = 0;
	virtual void Get_All_Clients() = 0;
	virtual void Get_All_Employees() = 0;
	virtual void Get_All_Admins() = 0;
	virtual void Remove_All_Clients() = 0;
	virtual void Remove_All_Employees() = 0;
	virtual void Remove_All_Admins() = 0;
};

