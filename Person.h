#pragma once
#include<iostream>
#include"Validation.h"
#include"NameException.h"
#include"PasswordException.h"
class Person
{
protected:
	int id;
	string name;
	string password;
public:
	Person():id(0){}
	Person(int id, string name, string password) :id(id) {
		if (Validation::nameIsValid(name)) {
			this->name = name;
		}
		else {
			throw NameException();
		}
		if (Validation::passwordIsValid(password)) {
			this->password = password;
		}
		else {
			throw PasswordException();
		}
	}

	void setName(string name) {
		this->name = name;
	}
	string getName() {
		return name;
	}

	void setPassword(string password) {
		this->password = password;
	}
	string getPassword() {
		return password;
	}

	void setId(int id) {
		this->id = id;
	}
	int getId() {
		return id;
	}
	virtual void displayInfo() {
		cout << "Name : " << name << endl;
		cout << "Password : " << password << endl;
		cout << "Id : " << id << endl;
	}
	virtual ~Person() {}
};

