# Route Bank System 🏦

A console bank management system written in C++ with object-oriented programming. It has three user roles (Admin, Employee, Client) and stores data in text files.

## Features

| Role | What they can do |
|---|---|
| **Admin** | View own info, update password, add / search / list / edit clients and employees |
| **Employee** | View own info, update password, add / search / list / edit clients |
| **Client** | View info, deposit, withdraw, transfer, check balance, update password |

## Rules

- Name: 5 to 20 characters, no spaces
- Password: 8 to 20 characters
- Client balance: more than 1500 when an account is created or edited

## Concepts Used

- **Inheritance:** `Person` → `Client`, and `Person` → `Employee` → `Admin`
- **Abstract class:** `DataSourceInterface`, implemented by `FileManager`
- **Encapsulation, virtual functions and static methods**
- **STL:** `vector`, iterators, `stringstream`
- **File handling** with `fstream`

## Data Storage

Data is loaded when the program starts and saved when you choose **Exit** from the main menu. Closing the window directly loses the changes.

| File | Format |
|---|---|
| `admin.txt` | `ID\|Name\|Password\|Salary` |
| `employee.txt` | `ID\|Name\|Password\|Salary` |
| `client.txt` | `ID\|Name\|Password\|Balance` |
| `Id.txt` | Last used ID |

## How to Run

Requires Windows and Visual Studio 2022 with **Desktop development with C++**.

1. Open the solution (`project Bank.sln`) in Visual Studio.
2. In the `project Bank` folder, create `admin.txt` with a first admin, and `Id.txt` containing `1`:
   ```
   1|SystemAdmin|ChangeMe123|10000
   ```
3. Select **x64** and press **Ctrl + F5**.

## Project Structure

| File | Purpose |
|---|---|
| `project Bank.cpp` | Entry point |
| `Screens.h` | Login and main menu |
| `AdminManager.h`, `EmployeeManager.h`, `ClientManger.h` | Menus for each role |
| `Person.h`, `Client.h`, `Employee.h`, `Admin.h` | Core classes |
| `FileManager.h`, `FilesHelper.h`, `Parser.h` | Reading and writing data |
| `Validation.h` | Input validation |

> This is a learning project. Passwords are stored as plain text, so don't use real data.
