#pragma once
#include"Client.h"
#include"Admin.h"
#include<Windows.h>
class ClientManger {
    //methods
public:
    static void prientClientMenu() {
        cout << "\n================================\n";
        cout << "Route Bank System : client Menu" << endl;
        cout << "==================================\n";
        cout << "(1) Display info" << endl;
        cout << "(2) Deposit" << endl;
        cout << "(3) Withdraw" << endl;
        cout << "(4) Transfer" << endl;
        cout << "(5) Check Balance" << endl;
        cout << "(6) Update Password" << endl;
        cout << "(7) Logout" << endl;
        cout << "Enter your choice : ";
    }
    static void updatePassword(Client* client) {
        string password;
        cout << "Enter New Password : ";
        cin >> password;
        if (client->getPassword() == password)
            cout << "sorry!..can NOT update same password enter another password";
        else {
            client->setPassword(password);
            system("cls");
            cout << "new password is update successfully \n";
        }
    } 
    static Client* login(int id, string password) {
        for (itc = allClients.begin(); itc != allClients.end(); itc++) {
            if (itc->getId() == id && itc->getPassword() == password)
                return itc._Ptr;
        }
                return NULL;
        
    }
    static void clientOptions(Client* client) {
        int choice;
        bool flag = true;
        while (flag) {
            prientClientMenu();
            cin >> choice;
            switch (choice) {
            case 1:
                system("cls");
                cout << "=====INFO Client=====\n";
                client->displayInfo();
                break;
            case 2:
                system("cls");
                double depositAmount;
                cout << "Enter the deposit amount: ";
                cin >> depositAmount;
                client->deposit(depositAmount);
                cout << "The Money deposit successfully \n\n";
                break;
            case 3:
                system("cls");
                double withdrawAmount;
                cout << "Enter the withdraw amount: ";
                cin >> withdrawAmount;
                client->withdraw(withdrawAmount);
                cout << "The Money Withdrow successfully \n\n";
                break;
            case 4:
                system("cls");
                double transferAmount;
                int recipientID;
                cout << "Enter the transfer amount: ";
                cin >> transferAmount;
                cout << "Enter the recipient's client ID: ";
                cin >> recipientID;
                for (itc = allClients.begin(); itc != allClients.end(); itc++)
                    if (itc->getId() == recipientID) {
                        client->transferTo(transferAmount, *itc);
                    }
                break;
            
            case 5:
                system("cls");
                client->checkBalance();
                break;
            case 6:
                system("cls");
                updatePassword(client);
                break;
            case 7:
                system("cls");
                flag = false;
                cout << "Thanks to use Route Bank\n\n\n";
                break;
            default:
                system("cls");
                cout << "Error.. Invalid choice. Please try again." << endl;
                break;
            }
        }
    }
};

    
