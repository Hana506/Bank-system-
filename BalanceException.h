#pragma once
#include<exception>
using namespace std;
class BalanceException : public exception
{
public:
    virtual char const* what() const
    {
        return "Invalid Balance";
    }
};
