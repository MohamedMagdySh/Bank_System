#pragma once
#include "Employee.h"
class Admin :public Employee
{
public:
    //constructors
    Admin() {}
    Admin(int id,string name, string password, double salary) :Employee(id,name, password, salary) {}
    //methods
    void addEmployee(Employee& employee) {
        allEmployees.push_back(employee);
    }
    Employee* searchEmployee(int id) {
        for (ite = allEmployees.begin(); ite != allEmployees.end(); ite++) {
            if (ite->getId() == id)return ite._Ptr;
        }
            return NULL;
        
    }
    void listEmployee() {
        cout << "===list Employees===\n\n"; int i = 1;
        for (ite = allEmployees.begin(); ite != allEmployees.end(); ite++) {
            cout << i << " - \n";
            ite->displayInfo();
            i++;
            cout << "----------------------\n";
        }
    }
    void editEmployee(int id, string name, string password, double salary) {
        searchEmployee(id)->setName(name);
        searchEmployee(id)->setPassword(password);
        searchEmployee(id)->setSalary(salary);
    }
};

static vector<Admin> allAdmins;
static vector<Admin>::iterator ita;