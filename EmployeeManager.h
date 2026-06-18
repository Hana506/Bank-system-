#pragma once
#include <iostream>
#include <vector>
#include "Employee.h"
#include "Client.h"
#include "FileManager.h"

class EmployeeManager
{
    static void printEmployeeMenu() {
        system("cls");
        cout << "*******Employee Menu*******" << endl;
        cout << "1) Display Employee Information" << endl;
        cout << "2) Update Password" << endl;
        cout << "3) Add New Client"<<endl;
        cout << "4) List All Clients"<<endl;
        cout << "5) Search For Client"<<endl;
        cout << "6) Edit Client Info"<<endl;
        cout << "7) Logout"<<endl;
    }
    static void stop(Employee* employee) {
        cout << endl;
        system("pause");
        employeeOptions(employee);
    }
public:

    
    static Employee* login(int id, string password) {
        for (int i = 0; i < employee.size(); i++) {
            if (employee[i].getId() == id && employee[i].getPassword() == password) {
                return &employee[i];
            }
        }
        return nullptr;
    }

    static void newClient(Employee* employee) {
        Client client;
        client.setId(FileHelper::getLast("client last id.txt") + 1);
        client.setName(Validation::Input_name());
        client.setPassword(Validation::Input_Password());
        client.setBalance(Validation::Input_Balance());
        employee->addClient(client);
        cout << "Client Added Successfully."<<endl;
    }

    static void listAllClients(Employee* employee) {
        employee->listClient();
    }

    static void searchForClient(Employee* employee) {
        int id;
        system("cls");
        cout << "Enter Client ID: ";
        cin >> id;

        Client* client = employee->searchClient(id);
        if (client != NULL) {
            client->displayInfo();
        }
        else {
            cout << "Client not found."<<endl;
        }
    }

    static void editClientInfo(Employee* employee) {
        int id;
        string name, password;
        double balance;
        system("cls");
        cout << "Enter Client ID: " << endl;
        cin >> id;
        if (employee->searchClient(id) == NULL) {
            cout << "Client Not Found" << endl;
        }
        else {
            name = Validation::Input_name();
            password = Validation::Input_Password();
            balance = Validation::Input_Balance();
            employee->editClient(id, name, password, balance);
            cout << "Client Information Updateed Successfully." << endl;
        }
    }

    static void employeeOptions(Employee* employee) {
        int choice;
        printEmployeeMenu();
        system("cls");
        cout << "Choose an option: " << endl;
        cin >> choice;

        switch (choice) {
        case 1:
            system("cls");
            employee->displayInfo();
            break;
        case 2:
            ClientManager::updatePassword(employee);
            FileManager::UpdateEmployee();
            break;
        case 3:
            newClient(employee);
            FileManager::UpdateClients();
            break;
        case 4:
            system("cls");
            cout << "All Clients: " << endl;
            listAllClients(employee);
            break;
        case 5:
            searchForClient(employee);
            break;
        case 6:
            editClientInfo(employee);
            FileManager::UpdateClients();
            break;
        case 7:
            return;
            break;
        default:
            system("cls");
            employeeOptions(employee);
            return;
        }

        stop(employee);
        return;
    }
};

