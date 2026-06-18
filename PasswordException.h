#pragma once
#include<exception>
using namespace std;
class PasswordException : public exception
{
public:
    virtual char const* what() const {
        return "Invalid Password";
    }
};

