#pragma once
#include <iostream>
#include <fstream>
#include "Admin.h"
#include "Parser.h"
class FilesHelper {
public:
    //methods
    static void saveLastId(int id) {
        if (id>getLastId()) {
            fstream fileId;
            fileId.open("Id.txt", ios::out);
            fileId << id;
            fileId.close();
        }
        else
            return;
    }
    static int getLastId() {
       fstream fileId;
        int id;
        fileId.open("Id.txt", ios::in);
        fileId >> id;
        fileId.close();
        return id;
    }
    static void saveClient(Client c) {
        fstream filec;
        filec.open("client.txt", ios::app);
        filec <<itc->getId() << '|' << c.getName() << '|' << c.getPassword() << '|' << c.getBalance() << endl;
        filec.close();
        saveLastId(itc->getId());
    }
    static void saveEmployee(Employee e) {
        fstream filee;
        filee.open("employee.txt", ios::app);
        filee << ite->getId()<< '|' << e.getName() << '|' << e.getPassword() << '|' << e.getSalary() << endl;
        filee.close();
        saveLastId(ite->getId());
    }
    static void saveAdmin(Admin a) {
        fstream filea;
        filea.open("admin.txt", ios::app);
        filea << ita->getId()<< '|' << a.getName() << '|' << a.getPassword() << '|' << a.getSalary() << endl;
        filea.close();
        saveLastId(ita->getId());
    }
    static void getClients() {
        string s;
        fstream filec;
        filec.open("client.txt", ios::in);
        while (getline(filec, s)) {
            Client c = Parser::parseToClient(s);
            allClients.push_back(c);
        }
        filec.close();
    }
    static void getEmployees() {
        string s;
        fstream filee;
        filee.open("employee.txt", ios::in);
        while (getline(filee, s)) {
        Employee e = Parser::parseToEmployee(s);
        allEmployees.push_back(e);
        }
        filee.close();
    }
    static void getAdmins() {
        string s;
        fstream filea;
        filea.open("admin.txt", ios::in);
        while (getline(filea, s)) {
            Admin a = Parser::parseToAdmin(s);
            allAdmins.push_back(a);
        }
        filea.close();

    }
    static void clearFile(string fileName) {
        fstream file;
        file.open(fileName, ios::out);
        file.close();
    }
    static void clearIdFile() {
        fstream fileId;
        fileId.open("Id.txt", ios::out);
        fileId<< 0;
        fileId.close();
    }
};
  