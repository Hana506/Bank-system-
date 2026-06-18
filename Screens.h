#pragma once
#include <iostream>
#include <string>
#include <windows.h>
#include "ClientManager.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
using namespace std;
class Screens
{
public:
    static void setRedColor() {
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(hConsole, 4);
    }

    static void setNormalColor() {
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(hConsole, 7);
    }

    static void bankName() {
        cout << "============================================" << endl;
        cout << "||           ROUTE BANK SYSTEM            ||" << endl;
        cout << "============================================" << endl;
    }

    static void welcome() {
        setRedColor();
        cout << "********************************************" << endl;
        cout << "* *                                      * *" << endl;
        cout << "*      WELCOME TO ROUTE BANK SYSTEM        *" << endl;
        cout << "* *                                      * *" << endl;
        cout << "********************************************" << endl;
        setNormalColor();
        Sleep(4000);
        system("cls");
    }

    static void loginOptions() {
        cout << "1) Client" << endl;
        cout << "2) Employee" << endl;
        cout << "3) Admin" << endl;
        cout << "Login As: " << endl;
    }

    static int loginAs() {
        loginOptions();
        int choice;
        cin >> choice;
        if (choice == 1 || choice == 2 || choice == 3) {
            system("cls");
            return choice;
        }
        else {
            system("cls");
            return loginAs();
        }
    }

    static void invalid(int c) {
        system("cls");
        setRedColor();
        cout << "In correct Password or ID \nPlease try again." << endl;
        setNormalColor();
        loginScreen(c);
    }

    static void logout() {
        system("cls");
        loginScreen(loginAs());
    }

    static void loginScreen(int c) {
        int choice = c;
        int id;
        string pass;
        cout << "Enter ID: "; cin >> id;
        cout << "Enter Password: "; cin >> pass;

        switch (c) {
        case 1:
            if (ClientManager::Login(id, pass) != NULL) {
                ClientManager::clientOption(ClientManager::Login(id, pass));
                logout();
            }
            else {
                invalid(1);
                break;
            }
        case 2:
            if (EmployeeManager::login(id, pass) != NULL) {
                EmployeeManager::employeeOptions(EmployeeManager::login(id, pass));
                logout();
            }
            else {
                invalid(2);
                break;
            }
        case 3:
            if (AdminManager::login(id, pass) != NULL) {
                AdminManager::AdminOptions(AdminManager::login(id, pass));
                logout();
            }
            else {
                invalid(3);
                break;
            }
        default:
            system("cls");
            loginOptions();
        }
    }
    static void RunApp() {
        FileManager::Get_All_Info();
        welcome();
        loginScreen(loginAs());
    }
};

