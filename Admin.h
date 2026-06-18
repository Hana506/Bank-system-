#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Employee.h"
using namespace std;

class Admin :public Employee
{
public:
	Admin():Employee(){}
	Admin(int id, string name, string password, double salary) : Employee(id, name, password, salary) {
		
	}
    void addClient(Client& c) {
        clients.push_back(c);
    }

    Client* searchClient(int id) {
        for (Client& c : clients)
        {
            if (c.getId() == id)
                return &c;
        }
        return nullptr;
    }

    void listClient() {
        for (Client& c : clients)
        {
            c.displayInfo();
            cout << "------------------\n";
        }
    }

    void editClient(int id, string name, string password, double balance) {
        for (Client& c : clients)
        {
            if (c.getId() == id)
            {
                c.setName(name);
                c.setPassword(password);
                c.setBalance(balance);
                break;
            }
        }
    }

    void addEmployee(Employee& e) {
        employee.push_back(e);
    }

    Employee* searchEmployee(int id) {
        for (Employee& e : employee)
        {
            if (e.getId() == id)
                return &e;
        }
        return nullptr;
    }

    void editEmployee(int id, string name, string password, double salary) {
        for (Employee& e : employee)
        {
            if (e.getId() == id)
            {
                e.setName(name);
                e.setPassword(password);
                e.setSalary(salary);
                break;
            }
        }
    }

    void listEmployee() {
        for (Employee& e : employee)
        {
            e.displayInfo();
            cout << "------------------\n";
        }
    }
	void displayInfo() override {
		Employee::displayInfo();
	}
};
static vector<Admin> admin;
