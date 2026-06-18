#pragma once
#include<exception>
using namespace std;
class NameException : public exception
{
public:
    virtual char const* what() const {
        return "Invalid Name";
    }
};

