#pragma once
#include<exception>
using namespace std;
class SalaryException :public exception
{
public:
	virtual char const* what() const {
		return "Invalid Salary";
	}
};

