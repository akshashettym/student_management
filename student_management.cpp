#include <iostream>
#include <vector>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    void input() {
        cout << "\nEnter Roll Number: ";
        cin >> rollNo;

        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    int getRollNo() const {
        return rollNo;
    }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n\n===== Student Management System =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            Student s;
            s.input();
            students.push_back(s);
            cout << "\nStudent Added Successfully!";
            break;
        }

        case 2:
            if (students.empty()) {
                cout << "\nNo student records found!";
            } else {
                cout << "\n--- Student Records ---\n";
                for (const auto &s : students) {
                    s.display();
                }
            }
            break;

        case 3: {
            int roll;
            bool found = false;

            cout << "\nEnter Roll Number to Search: ";
            cin >> roll;

            for (const auto &s : students) {
                if (s.getRollNo() == roll) {
                    cout << "\nStudent Found:";
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "\nStudent Not Found!";
            }
            break;
        }

        case 4:
            cout << "\nExiting Program...";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 4);

    return 0;
}