#pragma once
#include<iostream>
#include<string>
#include"NameException.h"
#include"PasswordException.h"
#include"SalaryException.h"
#include"BalanceException.h"
using namespace std;
class Validation
{
public:
    static bool nameIsValid(string name) {
        if (name.size() < 3 || name.size() > 20)
            return false;

        for (int i = 0; i < name.size(); i++) {
            if (!isalpha(name[i]) && name[i] != ' ')
                return false;
        }
        return true;
    }

    static bool passwordIsValid(string password) {
        if (password.size() < 8 || password.size() > 20)
            return false;

        for (int i = 0; i < password.size(); i++) {
            if (password[i] == ' ')
                return false;
        }
        return true;
    }

    static bool balanceIsValid(double balance) {
        return balance >= 1500;
    }

    static bool salaryIsValid(double salary) {
        return salary >= 5000;
    }
   static string Input_name()
    {
        string name;
        while (true)
        {
            try
            {
                cout << "Enter Name: ";
                getline(cin, name);

                if (Validation::nameIsValid(name)) {
                    return name;
                }
                else {
                    throw NameException();
                }

            }
            catch (exception& e)
            {
                cout << e.what()<<endl;
            }
        }
    }
   static string Input_Password()
    {
        string pass;
        while (true)
        {
            try
            {
                cout << "Enter Password: ";
                cin >> pass;

                if (Validation::passwordIsValid(pass)) {
                    return pass;
                }
                else {
                    throw PasswordException();
                }

            }
            catch (exception& e)
            {
                cout << e.what()<<endl;
            }
        }
    }
   static double Input_Salary()
    {
        double s;
        while (true)
        {
            try
            {
                cout << "Enter Salary: ";
                cin >> s;

                if (Validation::salaryIsValid(s)) {
                    return s;
                }
                else {
                    throw SalaryException();
                }

            }
            catch (exception& e)
            {
                cout << e.what()<<endl;
            }
        }
    }
   static double Input_Balance()
    {
        double b;
        while (true)
        {
            try
            {
                cout << "Enter Balance: ";
                cin >> b;

                if (Validation::balanceIsValid(b)) {
                    return b;
                }
                else {
                    throw BalanceException();
                }

            }
            catch (exception& e)
            {
                cout << e.what()<<endl;
            }
            
        }
    }
};

