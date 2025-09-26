#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void input_person_info() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // To consume the newline character after age input
    }

    void display_person_info() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    string student_id;

public:
    void input_student_info() {
        input_person_info();
        cout << "Enter student ID: ";
        getline(cin, student_id);
    }

    void display_student_info() {
        display_person_info();
        cout << "Student ID: " << student_id << endl;
    }
};

int main() {
    Student s;
    s.input_student_info();
    cout << "\nDisplaying student information:\n";
    s.display_person_info();
    s.display_student_info();

    return 0;
}
