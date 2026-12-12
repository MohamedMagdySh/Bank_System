#pragma once
#include <iostream>
#include <string>
using namespace std;
class Validation {
public:
    //methods
    static bool nameValidation(string name) {
        if (name.size() < 5 || name.size() > 20)
            return false;
        else
            return true;
    }
    static bool passwordValidation(string name) {
        if (name.size() < 8 || name.size() > 20)
            return false;
        else
            return true;
    }
    static bool balanceValidation(double balance) {
        if (balance > 1500)
            return true;
        else
            return false;
    }
    static bool salaryValidation(double salary) {
        if (salary > 5000)
            return true;
        else
            return false;
    }
    static bool withdrawValidation(double amount, double balance) {
        if (amount > balance)
            return true;
        else
            return false;
    }
    void confirmMenu() {
        cout << "Do you want to confirm? \n";
        cout << "1- Yes\n";
        cout << "2- No\n\n";
        cout << "Your choice: ";
    }
};
