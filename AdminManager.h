#pragma once
#include "Admin.h"
#include "Employee.h"
#include<string>
#include <vector>
using namespace std;

class AdminManager
{
    static void printAdminMenu() {
        system("cls");
        cout << "1) Display Admin Information" << endl;
        cout << "2) Update Password" << endl;
        cout << "3) Add New Client" << endl;
        cout << "4) List All Clients" << endl;
        cout << "5) Search For Client" << endl;
        cout << "6) Edit Client Info" << endl;
        cout << "7) Add New Employee" << endl;
        cout << "8) List All Employees" << endl;
        cout << "9) Search For Employee" << endl;
        cout << "10) Edit Employee Info" << endl;
        cout << "11) Logout" << endl;
    }
    static void stop(Admin* admin) {
        cout << endl;
        system("pause");
        AdminOptions(admin);
    }
public:
    
    static Admin* login(int id, string password) {
        for (int i = 0; i < admin.size(); i++) {
            if (admin[i].getId() == id && admin[i].getPassword() == password) {
                return &admin[i];
            }
        }
        return nullptr;
    }
    static void newEmployee(Admin* admin) {
        Employee employee;
        employee.setId(FileHelper::getLast("employee last id.txt") + 1);
        employee.setName(Validation::Input_name());
        employee.setPassword(Validation::Input_Password());
        employee.setSalary(Validation::Input_Salary());
        admin->addEmployee(employee);
        cout << "Employee Added Successfully." << endl;
    }
    static void ListAllEmployees(Admin* admin) {
        admin->listEmployee();
    }
    static void searchForEmployee(Admin* admin) {
        int id;
        system("cls");
        cout << "Enter Employee ID: ";
        cin >> id;

        Employee* employee = admin->searchEmployee(id);
        if (employee != NULL) {
            employee->displayInfo();
        }
        else {
            cout << "Employee not found." << endl;
        }
    }
    static void editEmployeeInfo(Admin* admin) {
        int id;
        string name, password;
        double salary;
        system("cls");
        cout << "Enter Employee ID: " << endl;
        cin >> id;
        if (admin->searchEmployee(id) == NULL) {
            cout << "Employee Not Found." << endl;
        }
        else {
            name = Validation::Input_name();
            password = Validation::Input_Password();
            salary = Validation::Input_Salary();
            admin->editEmployee(id, name, password,salary);
            cout << "Employee Information Updateed Successfully." << endl;
        }
    }
    static void  AdminOptions(Admin* admin) {
        int choice;
        printAdminMenu();
        system("cls");
        cout << "Choose an option: " << endl;
        cin >> choice;
        switch (choice) {
        case 1:
            system("cls");
            admin->displayInfo();
            break;
        case 2:
            ClientManager::updatePassword(admin);
            FileManager::UpdateAdmin();
            break;
        case 3:
            EmployeeManager::newClient(admin);
            FileManager::UpdateClients();
            break;
        case 4:
            system("cls");
            cout << "All Clients: " << endl;
            EmployeeManager::listAllClients(admin);
            break;
        case 5:
            EmployeeManager::searchForClient(admin);
            break;
        case 6:
            EmployeeManager::editClientInfo(admin);
            FileManager::UpdateClients();
            break;
        case 7:
            newEmployee(admin);
            FileManager::UpdateEmployee();
            break;
        case 8:
            system("cls");
            cout << "All Employees: " << endl;
            ListAllEmployees(admin);
            break;
        case 9:
            searchForEmployee(admin);
            break;
        case 10:
            editEmployeeInfo(admin);
            FileManager::UpdateEmployee();
            break;
        case 11:
            return;
            break;
        default:
            system("cls");
            AdminOptions(admin);
            return;
        }
     stop(admin);
     return;

    }
};

