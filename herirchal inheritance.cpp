#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    double salary;

public:
    void input_employee() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter salary: ";
        cin >> salary;
        cin.ignore(); // consume newline
    }

    void display_employee() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Developer : public Employee {
private:
    string programming_language;

public:
    void input_developer() {
        input_employee();
        cout << "Enter programming language: ";
        getline(cin, programming_language);
    }

    void display_developer() {
        display_employee();
        cout << "Programming Language: " << programming_language << endl;
    }
};

class Designer : public Employee {
private:
    string design_tool;

public:
    void input_designer() {
        input_employee();
        cout << "Enter design tool: ";
        getline(cin, design_tool);
    }

    void display_designer() {
        display_employee();
        cout << "Design Tool: " << design_tool << endl;
    }
};

int main() {
    cout << "Enter Developer details:\n";
    Developer dev;
    dev.input_developer();

    cout << "\nEnter Designer details:\n";
    Designer des;
    des.input_designer();

    cout << "\nDeveloper Information:\n";
    dev.display_developer();

    cout << "\nDesigner Information:\n";
    des.display_designer();

    return 0;
}
