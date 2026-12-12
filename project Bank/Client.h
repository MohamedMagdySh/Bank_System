#pragma once
#include "Person.h"
#include <vector>
class Client :public Person {
private:
    //attributes
    double balance;
public:
    //constructors
    Client() {
        this->balance = 0;
    }
    Client(int id,string name, string password, double balance):Person(id,name,password){
        if (balance < 1500) {
            cerr << "Error: Minimum balance requirement must be more than 1500." << endl;
        }
        else
            this->balance = balance;
    }
    //setters&getters
    void setBalance(double balance) {
        if (Validation::balanceValidation(balance))
            this->balance = balance;
        else cout << "Sorry!..balance must be greater than 1500$\n";
    }

    double getBalance() {
        return this->balance;
    }
    //methods
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited " << amount << " into the account. New balance: " << balance << endl;
        }
        else {
            cerr << "Error.. Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && balance - amount >= 1500) {
            balance -= amount;
            cout << "Withdrawn " << amount << " from the account. New balance: " << balance << endl;
        }
        else {
            cerr << "Error..Invalid withdrawal amount or minimum balance not met." << endl;
        }
    }

    void transferTo(double amount, Client& recipient) {
        if (amount > 0 && balance - amount >= 0) {
            if (&recipient != this) {
                balance -= amount;
                recipient.balance += amount;
                cout << "Transferred " << amount << " to " << recipient.getName()<<" successfully" << 
                    ". New balance: " << balance << endl;
            }
            else {
                cerr << "Error..Cannot transfer to the same account." << endl;
            }
        }
        else {
            cerr << "Error..Invalid transfer amount or minimum balance " << endl;
        }
    }

    void checkBalance() {
        cout << "Account balance for " << name << " : " << balance <<" $ "<< endl;
    }

    void displayInfo() {
        Person::displayInfo();
        cout << "Balance: " << balance <<" $ "<< endl;

    }
};
static vector<Client> allClients;
static vector<Client>::iterator itc;