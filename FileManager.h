#pragma once
#include<iostream>
#include<fstream>
#include<sstream>
#include<string>
#include<vector>
#include<iterator>
#include"FileHelper.h"
#include"DataSourceInterface.h"
#include"Client.h"
using namespace std;
class FileManager :public DataSourceInterface
{
public:
    //Iterators//
    static vector<Client>::iterator ClIt;
    static vector<Employee>::iterator eIt;
    static vector<Admin>::iterator aIt;

   //Add//
   static void Add_Client(Client client)  {
        FileHelper::saveClient(client);
    }
   static void Add_Employee(Employee employee)  {
        FileHelper::saveEmployee("employees.txt", "employee_last_id.txt", employee);
    }
   static void Add_Admin(Admin admin)  {
        FileHelper::saveEmployee("admins.txt", "admin_last_id.txt", admin);
    }

   //Getters//
   static void Get_All_Clients() {
       clients.clear();
       FileHelper::getClient();

       for (Client c : clients)
       {
           cout << c.getName() << endl;
       }
   }
   static  void Get_All_Employees() {
        employee.clear();
        FileHelper::getEmployee();

        for (Employee e : employee)
        {
            cout << e.getName() << endl;
        }
    }
   static void Get_All_Admins() {
        admin.clear();
        FileHelper::getAdmins();

        for (Admin a : admin)
        {
            cout << a.getName() << endl;
        }
    }
   static void Get_All_Info() {
       Get_All_Clients();
       Get_All_Employees();
       Get_All_Admins();
   }
   //Removes//
   static void Remove_All_Clients() {
        FileHelper::clearFile("clients.txt", "client last id.txt");
    }
   static void Remove_All_Employees() {
        FileHelper::clearFile("employees.txt", "employee last id.txt");
    }
   static void Remove_All_Admins() {
        FileHelper::clearFile("admins.txt", "admin last id.txt");
    }    
   static void UpdateClients() {
        Remove_All_Clients();
        for (ClIt = clients.begin(); ClIt != clients.end(); ClIt++) {
            Add_Client(*ClIt);
        }
    }
   //Updates//
   static void UpdateEmployee() {
       Remove_All_Employees();
       for (eIt = employee.begin(); eIt != employee.end(); eIt++) {
           Add_Employee(*eIt);
       }
   }
   static void UpdateAdmin() {
       Remove_All_Admins();
       for (aIt = admin.begin(); aIt != admin.end(); aIt++) {
           Add_Admin(*aIt);
       }
   }
};
vector<Client>::iterator FileManager::ClIt;
vector<Employee>::iterator FileManager::eIt;
vector<Admin>::iterator FileManager::aIt;