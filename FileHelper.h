#pragma once
#include<fstream>
#include"Parser.h"
	using namespace std;
	class FileHelper
	{
	public:
		static void saveLast(string fileName, int id)
		{
			ofstream file;
			file.open(fileName);
			file << id;
			file.close();
		}
		static int getLast(string fileName)
		{
			ifstream file;
			file.open(fileName);
			int id = 0;
			if (file >> id)
			{
				return id;
			}
			return 0;
		}
		static void saveClient(Client c)
		{
			int id = getLast("client last id.txt");
			ofstream file;
			file.open("clients.txt", ios::app);
			file << id + 1 << '|' << c.getName() << '|' << c.getPassword() << '|' << c.getBalance();
			file.close();
			saveLast("client last id.txt", id + 1);
		}
		static void saveEmployee(string fileName, string lastIdFile, Employee e)
		{
			int id = getLast(lastIdFile);
			ofstream file;
			file.open(fileName, ios::app);
			file << id + 1 << '|' << e.getName() << '|' << e.getPassword() << '|' << e.getSalary();
			file.close();
			saveLast(lastIdFile, id + 1);
		}
		static  void getClient()
		{
			ifstream file("clients.txt");
			string line;
			while (getline(file, line))
			{
				Client c = Parser::parse_To_Client(line);
				clients.push_back(c);
			}
			file.close();
		}
		static void getEmployee()
		{
			ifstream file("employee.txt");
			string line;
			while (getline(file, line))
			{
				Employee e = Parser::parse_To_Employee(line);
				employee.push_back(e);
			}
			file.close();
		}
		static void getAdmins()
		{
			ifstream file("admin.txt");
			string line;
			while (getline(file, line))
			{
				Admin a = Parser::parse_To_Admin(line);
				admin.push_back(a);
			}
			file.close();
		}
		static void clearFile(string fileName, string lastIdFile)
		{
			fstream file1, file2;
			file1.open(fileName, ios::out | ios::trunc);
			file1.close();
			file2.open(lastIdFile, ios::out | ios::trunc);
			//file2 << 0;	
			file2.close();
		}
	};

