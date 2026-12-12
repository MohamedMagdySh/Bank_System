#pragma once
#include "Validation.h"
class Person{
protected:
    //attributes
    int id;
    string name, password;

public:
    //constructors
    Person() {
        this->id = 0;
    }
    Person(int id,string name, string password) {
        this->id = id;
        this->name = name;
        this->password = password;
    }
    //setters&getters
    void setId(int id) {
        this->id = id;
    }
    void setName(string name) {
        if (Validation::nameValidation(name)) {
            this->name = name;
        }
        else cout << "Sorry!..name must be greater than 5 characters and smaller than 20\n";
    }

    void setPassword(string password) {
        if (Validation::passwordValidation(password)) {
            this->password = password;
        }
        else cout << "Sorry!..password must be greater than 8 characters and smaller than 20\n";
    }
    int getId() {
        return id;
    }
    string getName() {
        return name;
    }
    string getPassword() {
        return password;
    }
    //method
public:
    virtual void displayInfo() {
        cout << "ID = " << id << endl;
        cout << "Name = " << name << endl;
        cout << "Password = " << password << endl;
    }
    //destructors
    ~Person() {

    }
};
