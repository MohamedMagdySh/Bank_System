#pragma once
#include "Admin.h"
#include <fstream>
#include <sstream>
class Parser {
public:
    //methods
    static vector<string>split(string line) {
        vector<string>parts;
        stringstream ss(line);
        string part;
        while (getline(ss, part, '|')) {
            parts.push_back(part);
        }
        return parts;
    }
    static Client parseToClient(string line) {
        vector<string>parts = Parser::split(line);
        Client c;
        c.setId(stoi(parts[0]));
        c.setName(parts[1]);
        c.setPassword(parts[2]);
        c.setBalance(stod(parts[3]));
        return c;
    }
    static Employee parseToEmployee(string line) {
        vector<string>parts = Parser::split(line);
        Employee e;
        e.setId(stoi(parts[0]));
        e.setName(parts[1]);
        e.setPassword(parts[2]);
        e.setSalary(stod(parts[3]));
        return e;
    }
    static Admin parseToAdmin(string line) {
        vector<string>parts = Parser::split(line);
        Admin a;
        a.setId(stoi(parts[0]));
        a.setName(parts[1]);
        a.setPassword(parts[2]);
        a.setSalary(stod(parts[3]));
        return a;
    }
};


