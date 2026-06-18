#pragma once
#include"Person.h"
#include"Client.h"
#include"FileHelper.h"
#include"FileManager.h"

class ClientManager {
	static void printClientMenu()
	{
		system("cls");
		cout << "*******Client Menu*******" << endl;
		cout << "1) Display Client Information" << endl;
		cout << "2) Print Balance" << endl;
		cout << "3) Update Password" << endl;
		cout << "4) Deposite" << endl;
		cout << "5) WithDraw" << endl;
		cout << "6) Transfer" << endl;
		cout << "7) Log out" << endl;
	}
	static void stop(Client* client) {
		cout << endl;
		system("pause");
		clientOption(client);
	}
public:

	static void updatePassword(Person* person)
	{
		string newpass;
		cin >> newpass;
		if (Validation::passwordIsValid(newpass))
		{
			person->setPassword(newpass);
		}
	}
	static Client* Login(int id, string password)
	{
		for (int i = 0; i < clients.size(); i++) {
			if (clients[i].getId() == id && clients[i].getPassword() == password)
			{
				return &clients[i];
			}
		}
		return NULL;
	}
	static void clientOption(Client* client)
	{
		printClientMenu();
		double amount;
		Client recipient;
		Employee employee;
		int id;
		int choice;
		cout << "Choose an option: " << endl;
		cin >> choice;
		switch (choice)
		{
		case 1:
			system("cls");
			client->displayInfo();
			break;
		case 2:
			client->CheckBalance();
			break;
		case 3:
			updatePassword(client);
			FileManager::UpdateClients();
			break;
		case 4:
			system("cls");
			cout << "Enter The Amount: " << endl;
			cin >> amount;
			client->deposite(amount);
			FileManager::UpdateClients();
			break;
		case 5:
			system("cls");
			cout << "Enter The Amount: " << endl;
			cin >> amount;
			client->withdraw(amount);
			FileManager::UpdateClients();
			break;
		case 6:
			system("cls");
			cout << "Enter The Recipient ID: " << endl;
			cin >> id;
			while (employee.searchClient(id) == NULL) {
				system("cls");
				cout << "Sorry\n The Recipient not Fount" << endl;
				cout << "Enter The Recipient ID: " << endl;
				cin >> id;
			}
			cout << "Enter The Amount: ";
			cin >> amount;
			client->transferTo(amount, *employee.searchClient(id));
			FileManager::UpdateClients();
			break;
		case 7:
			return;
			break;
		default:
			system("cls");
			clientOption(client);
			return;
		}
	stop(client);
	return;
	}
};