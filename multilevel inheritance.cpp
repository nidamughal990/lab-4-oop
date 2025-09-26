#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void input_person() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // consume newline
    }

    void display_person() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
protected:
    string employee_id;

public:
    void input_employee() {
        input_person();
        cout << "Enter employee ID: ";
        getline(cin, employee_id);
    }

    void display_employee() {
        display_person();
        cout << "Employee ID: " << employee_id << endl;
    }
};

class Manager : public Employee {
private:
    string department;

public:
    void input_manager() {
        input_employee();
        cout << "Enter department: ";
        getline(cin, department);
    }

    void display_manager() {
        display_employee();
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m;
    m.input_manager();

    cout << "\nDisplaying complete manager information:\n";
    m.display_person();
    m.display_employee();
    m.display_manager();

    return 0;
}
