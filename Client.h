#pragma once
#include "Person.h"
#include"BalanceException.h"
#include<vector>



class Client :public Person
{
	double balance;
public:
	Client():Person(),balance(0){}
	Client(int id, string name, string password, double balance) :Person(id, name, password) {
		if (!Validation::balanceIsValid(balance))
			throw BalanceException();
		this->balance = balance;
	}

	void setBalance(double balance)
	{
		this->balance = balance;
	}
	double getBalance()
	{
		return balance;
	}
	void deposite(double amount)
	{
		if (amount < 0)
		{
			cout << "Cannot Deposite";
		}
		else
		{
			balance += amount;
		}
	}
	void withdraw(double amount)
	{
		if (amount > balance || amount < 0)
		{
			cout << "Cannot Withdraw";
		}
		else
		{
			balance -= amount;
		}
	}
	void transferTo(double amount, Client& recipient)
	{
		if (amount<0 || amount>balance)
		{
			cout << "Cannot transfer";
		}
		else
		{
			balance -= amount;
			recipient.balance += amount;
		}
	}
	void CheckBalance()
	{
		cout << "Balance is : " << balance << endl;
	}
	void displayInfo()
	{
		Person::displayInfo();
		CheckBalance();
	}
	
};

static vector<Client> clients;
