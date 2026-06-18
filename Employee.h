#pragma once
#include "Person.h"
#include "SalaryException.h"
#include "Client.h"
#include <vector>
using namespace std;

class Employee : public Person
{
    double salary;
public:
    Employee() :Person(), salary(0) {}
    Employee(int id, string name, string password, double salary) : Person(id, name, password) {
        if (Validation::salaryIsValid(salary)) {
            this->salary = salary;
        }
        else {
            throw SalaryException();
        }
    }
    void setSalary(double salary) {
        this->salary = salary;
    }
    double getSalary() {
        return salary;
    }

    void displayInfo() override {
        Person::displayInfo();
        cout << "Salary : " << salary << endl;
    }

    void addClient(Client& c)
    {
        clients.push_back(c);
    }

    Client* searchClient(int id)
    {
        for(Client & c : clients)
        {
            if (c.getId() == id)
                return &c;
        }
        return nullptr;
    }

    void listClient()
    {
        for (Client& c : clients)
            c.displayInfo();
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
    ~Employee() {}
};
static vector<Employee> employee;


