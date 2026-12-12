#pragma once
#pragma once
#include"Client.h"
#include"Admin.h"
#include"FilesHelper.h"
#include<Windows.h>
class AdminManager
{
public:
    //methods
    static void printAdminMenu() {
        cout << "\n================================\n";
        cout << "Route Bank System : Admin Menu" << endl;
        cout << "==================================\n";
        cout << "(1) Display my Info" << endl;
        cout << "(2) Update Password" << endl;
        cout << "(3) Add New Client" << endl;
        cout << "(4) Search Client " << endl;
        cout << "(5) List All Clients " << endl;
        cout << "(6) edit Client Info" << endl;
        cout << "(7) Add New Employee" << endl;
        cout << "(8) Search Employee " << endl;
        cout << "(9) List All Employees " << endl;
        cout << "(10) edit Employee Info" << endl;
        cout << "(11) Logout" << endl;
        cout << "Enter your choice : ";
    }
    static void newClient(Admin* admin) {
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
                        admin->addClient(c);
                        system("cls");
                        cout << "Account created successfully.\nAccount INFO is:\n";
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
    static void listAllClients(Admin* admin) {
        admin->listClient();
    }
    static void searchForClient(Admin* admin) {
        int id;
        cout << "Enter ID Client to Search : ";
        cin >> id;
        Client* client = admin->searchClient(id);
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
    static void editClientInfo(Admin* admin) {
        int id;
        string name, password; double balance;
        cout << "Enter ID Account Want to edit : ";
        cin >> id;
        Client* client = admin->searchClient(id);
        if (client) {
            cout << "Enter New Name :\n";
            cin >> name;
            cout << "Enter New Password :\n";
            cin >> password;
            if (Validation::passwordValidation(password)) {
                cout << "Enter New Balance :\n";
                cin >> balance;
                if (Validation::balanceValidation(balance)) {
                    admin->editClient(id, name, password, balance);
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
    static Admin* login(int id, string password) {
        for (ita = allAdmins.begin(); ita != allAdmins.end(); ita++) {
            if (ita->getId() == id && ita->getPassword() == password)
                return ita._Ptr;
        }
        return NULL;
    }
    static void updatePassword(Admin* admin) {
        string password;
        cout << "Enter New Password : ";
        cin >> password;
        if (Validation::passwordValidation(password)) {
            if (admin->getPassword() == password) 
                cout << "sorry!..can NOT update same password..try again\n";
            else {
                admin->setPassword(password);
                system("cls");
                cout << "new password is update successfully \n";
            }
        }
        else
            cout << "Sorry!..password must be greater than 8 characters and smaller than 20\n";

    }
    static void newEmployee(Admin* admin) {
        string name, confirmpassword, password; double Salary;
        cout << "Enter Name Employee:\n";
        cin >> name;
        if (Validation::nameValidation(name)) {
            cout << "Enter your Password :\n";
            cin >> password;
            if (Validation::passwordValidation(password)) {
                cout << "confirm your Password :\n";
                cin >> confirmpassword;
                if (password == confirmpassword) {
                    cout << "Enter Salary :\n";
                    cin >> Salary;
                    int id = FilesHelper::getLastId();
                    Employee e((id + 1), name, password, Salary);
                    admin->addEmployee(e);
                    system("cls");
                    cout << "Employee added successfully.\nEmployee INFO is:\n";
                    e.displayInfo();
                    FilesHelper::saveLastId(id + 1);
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
    static void searchForEmployee(Admin* admin) {
        int id;
        cout << "Enter ID Employee to Search : ";
        cin >> id;
        Employee* employee = admin->searchEmployee(id);
        if (employee) {
            system("cls");
            cout << "Employee is Founded . His Info:" << endl;
            employee->displayInfo();
        }
        else
            cout << "Employee NOT founded...try again with another ID\n";
    }
    static void listAllEmployees(Admin* admin) {
        admin->listEmployee();
    }
    static void editEmployeeInfo(Admin* admin) {
        int id;
        string name, password; double salary;
        cout << "Enter ID Employee Want to edit : ";
        cin >> id;
        Employee* employee = admin->searchEmployee(id);
        if (employee) {
            cout << "Enter New Name :\n";
            cin >> name;
            cout << "Enter New Password :\n";
            cin >> password;
            if (Validation::passwordValidation(password)) {
                cout << "Enter New Salary :\n";
                cin >> salary;
                    admin->editEmployee(id, name, password,salary);
                    system("cls");
                    cout << "updated Employee successfully \n";
              
            }
            else
                cout << "Sorry!..password must be greater than 8 characters and smaller than 20\n";
        }
        else {
            system("cls");
            cout << "Employee NOT founded...try again with another ID\n";
        }
    }
    static void adminOptions(Admin* admin) {
        int choice;
        bool flag = true;
        while (flag) {
           printAdminMenu();
            cin >> choice;
            switch (choice) {
            case 1:
                system("cls");
                cout << "=====INFO Client=====\n";
                admin->displayInfo();
                break;
            case 2:
                system("cls");
                updatePassword(admin);
                break;
            case 3:
                system("cls");
                newClient(admin);
                break;
            case 4:
                system("cls");
                searchForClient(admin);
                break;
            case 5:
                system("cls");
                listAllClients(admin);
                break;
            case 6:
                system("cls");
                editClientInfo(admin);
                break;
            case 7:
                system("cls");
                newEmployee(admin);
                break;
            case 8:
                system("cls");
                searchForEmployee(admin);
                break;
            case 9:
                system("cls");
                listAllEmployees(admin);
                break;
            case 10:
                system("cls");
                editEmployeeInfo(admin);
                break;
            case 11:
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