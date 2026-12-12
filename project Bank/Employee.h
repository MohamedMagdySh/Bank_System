#pragma once
#include "Client.h"
class Employee :public Person {
protected:
    //attributes
    double salary;
public:
    //constructors
    Employee() :salary(0) {}
    Employee(int id, string name, string password, double salary) :Person(id, name, password) {
        this->salary = salary;
    }
    //setters&getters
    void setSalary(double salary) {
            this->salary = salary;
    }
    double getSalary() {
        return this->salary;
    }
    //methods
    void addClient(Client &client) {
        allClients.push_back(client);
    }
    Client* searchClient(int id) {
        for (itc = allClients.begin(); itc != allClients.end(); itc++) {
            if (itc->getId() == id)return itc._Ptr;
        }
            return NULL;
    }
    void listClient() {
        cout << "===list Clients===\n\n"; int i = 1;
        for (itc = allClients.begin(); itc != allClients.end(); itc++) {
            cout << i << " - \n";
            itc->displayInfo();
            i++;
            cout << "----------------------\n";
        }
    }
    void editClient(int id, string name, string password, double balance) {
        searchClient(id)->setName(name);
        searchClient(id)->setPassword(password);
        searchClient(id)->setBalance(balance);
    }
    static void reloadClient() {
        for (int i = 0; i < allClients.size(); i++) {
            allClients[i].setId(i);
        }
    }
   /* void deleteClient(int id) {
        allClients.erase(allClients.begin() + id - 1);
    }*/
    void displayInfo() {
        Person::displayInfo();
        cout << "Your salary = " << salary << " $ " << endl;
     
    }
};

static vector<Employee> allEmployees;
static vector<Employee>::iterator ite;


