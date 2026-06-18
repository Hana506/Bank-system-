#pragma once
#include<string>
#include<vector>
#include<fstream>
#include<sstream>
#include"Employee.h"
#include"Client.h"
#include"Admin.h"
using namespace std;
class Parser
{public:
    static vector<string> split(string line) {
        vector<string> vec;
        string temp;
        stringstream ss(line);

        while (getline(ss, temp, '|')) {
            vec.push_back(temp);
        }
        return vec;
    }
    static Client parse_To_Client(string line) {
        vector<string> vec = split(line);

        int id = stoi(vec[0]);
        string name = vec[1];
        string password = vec[2];
        double balance = stod(vec[3]);

        return Client(id, name, password, balance);
    }
    static Employee parse_To_Employee(string line) {
        vector<string> vec = split(line);

        int id = stoi(vec[0]);
        string name = vec[1];
        string password = vec[2];
        double salary = stod(vec[3]);

        return Employee(id, name, password, salary);
    }
    static Admin parse_To_Admin(string line) {
        vector<string> vec = split(line);

        int id = stoi(vec[0]);
        string name = vec[1];
        string password = vec[2];
        double salary = stod(vec[3]);

        return Admin(id, name, password, salary);
    }

};

