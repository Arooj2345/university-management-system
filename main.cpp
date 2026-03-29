#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int id;
    string name;
    string dept;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Department: ";
        cin >> dept;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Department: " << dept << endl;
    }
};

int main() {
    cout << "===== University Management System =====" << endl;

    Student s;
    int choice;

    cout << "1. Add Student\n2. Show Student\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        ofstream file("student.txt", ios::app);
        s.input();
        file << s.id << " " << s.name << " " << s.dept << endl;
        file.close();
        cout << "Student Saved!" << endl;
    }

    else if (choice == 2) {
        ifstream file("student.txt");
        while (file >> s.id >> s.name >> s.dept) {
            s.display();
            cout << "-------------" << endl;
        }
        file.close();
    }

    return 0;
}