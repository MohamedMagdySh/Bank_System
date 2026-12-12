#pragma once
#include "DataSourceInterface.h"
#include "FilesHelper.h"
class FileManager :public DataSourceInterface
{
public:
    //methods
    FileManager() {}
    static void addClient(Client c) {
        FilesHelper::saveClient(c);
    }
    static void addEmployee(Employee e) {
        FilesHelper::saveEmployee(e);
    }
    static void addAdmin(Admin a) {
        FilesHelper::saveAdmin(a);
    }
    static void getAllClients() {
        FilesHelper::getClients();
    }
    static void getAllEmployees() {
        FilesHelper::getEmployees();
    }
    static void getAllAdmins() {
        FilesHelper::getAdmins();
    }
    static void removeAllClients() {
        FilesHelper::clearFile("client.txt");
    }
    static void removeAllEmployees() {
        FilesHelper::clearFile("employee.txt");
    }
    static void removeAllAdmins() {
        FilesHelper::clearFile("admin.txt");
    }
    static void removeIdFile() {
        FilesHelper::clearIdFile();
    }
    static void updateClients() {
        removeAllClients();
        for (itc = allClients.begin(); itc != allClients.end(); itc++) addClient(*itc);
    }
    static void updateEmployees() {
        removeAllEmployees();
        for (ite = allEmployees.begin(); ite != allEmployees.end(); ite++) addEmployee(*ite);
    }
    static void updateAdmins() {
        removeAllAdmins();
        for (ita = allAdmins.begin(); ita != allAdmins.end(); ita++) addAdmin(*ita);
    }
    static void getAllData() {
        getAllClients();
        getAllEmployees();
        getAllAdmins();
    }
    static void updateAllData() {
        removeIdFile();
        updateClients();
        updateEmployees();
        updateAdmins();
    }
};

