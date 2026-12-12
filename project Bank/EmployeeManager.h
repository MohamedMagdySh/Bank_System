#pragma once
#include"Client.h"
#include"Employee.h"
#include"FilesHelper.h"
#include<Windows.h>
class EmployeeManager
{
public:
    //methods
    static void printEmployeeMenu() {
        cout << "\n================================\n";
        cout << "Route Bank System : Employee Menu" << endl;
        cout << "==================================\n";
        cout << "(1) Display Info" << endl;
        cout << "(2) Update Password" << endl;
        cout << "(3) Add New Client" << endl;
        cout << "(4) Search Client " << endl;
        cout << "(5) List All Clients " << endl;
        cout << "(6) edit Client Info" << endl;
        cout << "(7) Logout" << endl;
        cout << "Enter your choice : ";
    }
    static void newClient(Employee* employee) {
        string name, confirmpassword, password; double balance;
        cout << "Enter Name Account:\n";
        cin >> name;
        if (Validation::nameValidation(name)) {
            cout << "Enter your Password :\n";
            cin >> password;
            if (Validation::passwordValidation(password)) {
                cout << "confirm your Password :\n";
                cin >> confirmpassword;
                if (password == confirmpassword) {
                    cout << "Enter your Balance :\n";
                    cin >> balance;
                    if (Validation::balanceValidation(balance)) {
                        int id = FilesHelper::getLastId();
                        Client c((id + 1), name, password, balance);
                        employee->addClient(c);
                        system("cls");
                        cout << "Account created successfully.\n Account INFO is:\n";
                        c.displayInfo();
                        FilesHelper::saveLastId(id + 1);
                    }
                    else
                        cout << "Sorry!.. Minimum balance requirement must be more than 1500.";

                }
                else
                    cout << "sorry!..password is NOT the same\n";
            }
            else
                cout << "Sorry!..password must be greater than 8 characters and smaller than 20\n";
        }
          else
              cout << "Sorry!..name must be greater than 5 characters and smaller than 20\n";
    }
    static void listAllClients(Employee* employee) {
        employee->listClient();
    }
    static void searchForClient(Employee* employee) {
        int id;
        cout << "Enter ID Client to Search : ";
        cin >> id;
        Client* client = employee->searchClient(id);
        if (client) {
            system("cls");
            cout << "Client is Founded . his Info:" << endl;
            client->displayInfo();
        }
        else {
            system("cls");
            cout << "Client NOT founded...try again with another ID\n";
        }
    }
    static void editClientInfo(Employee* employee) {
        int id;
        string name, password; double balance;
        cout << "Enter ID Account Want to edit : ";
        cin >> id;
        Client* client = employee->searchClient(id);
        if (client) {
            cout << "Enter New Name :\n";
            cin >> name;
            cout << "Enter New Password :\n";
            cin >> password;
            if (Validation::passwordValidation(password)) {
                cout << "Enter New Balance :\n";
                cin >> balance;
                if (Validation::balanceValidation(balance)) {
                    employee->editClient(id, name, password, balance);
                    system("cls");
                    cout << "updated Account successfully \n";
                }
                else
                    cout << "Sorry!.. Minimum balance requirement must be more than 1500.";
            }
            else
                cout << "Sorry!..password must be greater than 8 characters and smaller than 20\n";
        }
        else {
            system("cls");
            cout << "Client NOT founded...try again with another ID\n";
        }
    }
   /* static void deleteClient(Employee* employee) {
        int id;
        cout << "Enter Id client to delete \n";
        cin >> id;
          Client* client = employee->searchClient(id);
        if (client) {
            system("cls");
            employee->deleteClient(id);
            cout << "Client is deleted successfully \n" << endl;
        }
        else {
            system("cls");
            cout << "Client NOT founded...try again with another ID\n";
        }
    }*/
    static Employee* login(int id, string password) {
        for (ite = allEmployees.begin(); ite != allEmployees.end(); ite++) {
            if (ite->getId() == id && ite->getPassword() == password)
                return ite._Ptr;
        }
        return NULL;

    }
    static void updatePassword(Employee* employee) {
        string password;
        cout << "Enter New Password : ";
        cin >> password;
        if (employee->getPassword() == password)
            cout << "sorry!..can NOT update same password enter another password";
        else {
            itc->setPassword(password);
            system("cls");
            cout << "new password is update successfully \n";
        }
    }
    static void employeeOptions(Employee* employee) {
        int choice;
        bool flag = true;
        while (flag) {
           printEmployeeMenu();
            cin >> choice;
            switch (choice) {
            case 1:
                system("cls");
                cout << "=====INFO Client=====\n";
                employee->displayInfo();
                break;
            case 2:
                system("cls");
                updatePassword(employee);
                break;
            case 3:
                system("cls");
                newClient(employee);
                break;
            case 4:
                system("cls");
                searchForClient(employee);
                break;
            case 5:
                system("cls");
                listAllClients(employee);
                break;
            case 6:
                system("cls");
                editClientInfo(employee);
                break;
            case 7:
                system("cls");
                flag = false;
                break;
            default:
                system("cls");
                cout << "Error.. Invalid choice. Please try again." << endl;
                break;
            }
        }
    }
};

