#pragma once
#include"ClientManger.h"
#include"EmployeeManager.h"
#include"AdminManager.h"
#include"FileManager.h"
class Screens{
public:
//methods
	static void bankName() {
		HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
		SetConsoleTextAttribute(hConsole, 8);
		cout << "                                     W   W  EEEEE  L      CCCC   OOO   M   M   EEEEE  ";
		cout << "\n                                     W   W  E      L     C      O   O  MM MM   E      ";
		cout << "\n                                     W W W  EEEE   L     C      O   O  M M M   EEEE   ";
		cout << "\n                                     W W W  E      L     C      O   O  M   M   E      ";
		cout << "\n                                     W   W  EEEEE  LLLL   CCCC   OOO   M   M   EEEEE  ";


		cout << "\n\n                                                   TTTTTTT   OOO   ";
		cout << "\n                                                      T     O   O  ";
		cout << "\n                                                      T     O   O  ";
		cout << "\n                                                      T     O   O  ";
		cout << "\n                                                      T      OOO   ";

		SetConsoleTextAttribute(hConsole, 15);
		cout << "\n\n                                          RRRR    OOO   U   U  TTTTTTT  EEEE   ";
		cout << "\n                                          R   R  O   O  U   U     T     E      ";
		cout << "\n                                          RRRR   O   O  U   U     T     EEE    ";
		cout << "\n                                          R  R   O   O  U   U     T     E      ";
		cout << "\n                                          R   R   OOO    UUU      T     EEEE   ";

		SetConsoleTextAttribute(hConsole, 10);
		cout << "\n\n                                              BBBB   AAA   N   N  K   K  ";
		cout << "\n                                              B   B A   A  NN  N  K  K   ";
		cout << "\n                                              BBBBB AAAAA  N N N  KKK    ";
		cout << "\n                                              B   B A   A  N  NN  K  K   ";
		cout << "\n                                              BBBB  A   A  N   N  K   K  ";
		cout << "\n#FreePalestine\n";
		SetConsoleTextAttribute(hConsole, 15);

		Sleep(4000);
		system("cls");
	}
	static void loginOptions() {
		cout << "=================\n";
		cout << "Route Bank System\n";
		cout << "=================\n";
		cout << "(1) Admin "<<endl;
		cout << "(2) Employee " << endl;
		cout << "(3) Client " << endl;
		cout << "(4) Exit " << endl;
		cout << "Login As : ";
	}
	static void loginScreen() {
		int id; string password;
		int choice;
		bool flag = true;
		while (flag) {
		loginOptions();
		cin >> choice;
			switch (choice)
			{
			case 1:
				system("cls");
				cout << "Enter ID : ";
				cin >> id;
				cout << "Enter Password : ";
				cin >> password;
				Admin* admin;
				admin = AdminManager::login(id, password);
				if (admin) {
					system("cls");
					AdminManager::adminOptions(admin);
				}
				else {
					system("cls");
					cout << "ID Or Password incorrect \n";
				}
				break;
			case 2:
				system("cls");
				cout << "Enter ID : ";
				cin >> id;
				cout << "Enter Password : ";
				cin >> password;
				Employee* employee;
				employee = EmployeeManager::login(id, password);
				if (employee) {
					system("cls");
					EmployeeManager::employeeOptions(employee);
				}
				else {
					system("cls");
					cout << "ID Or Password incorrect \n";
				}
				break;
			case 3:
				system("cls");
				cout << "Enter ID : ";
				cin >> id;
				cout << "Enter Password : ";
				cin >> password;
				Client* client;
				client = ClientManger::login(id, password);
				if (client) {
					system("cls");
					ClientManger::clientOptions(client);
				}
				else {
					system("cls");
					cout << "ID Or Password incorrect \n";
				}
				break;
			case 4:
				system("cls");
				flag = false;
				cout << "Thanks to use our bank \n";
				break;
			default:
				system("cls");
				cout << "Error.. Invalid choice. Please try again." << endl << endl;
				cout << "Are you Want to try again :\n";
				cout << "1- Yes\n";
				cout << "2- No\n";
				cout << "Your choice: ";
				cin >> choice;
				if (choice == 1) {
					system("cls");
				}
				else {
					flag = false;
					cout << "thanks to use our bank\n";
					break;
				}
			}
		}
	}
	static void runApp() {
		FileManager::getAllData();
		//bankName();
		loginScreen();
		FileManager::updateAllData();
	}
};


