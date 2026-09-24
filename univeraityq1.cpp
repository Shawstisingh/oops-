#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string studentName;
    double cgpa;

public:
    class Address {
    public:
        string city;
        string state;

        void displayAddress() {
            cout << "City: " << city << endl;
            cout << "State: " << state << endl;
        }
    };

    Address addr;

    Student(int r, string n) {
        rollNo = r;
        studentName = n;
        cgpa = 0.0;
    }

    Student(int r, string n, double c) {
        rollNo = r;
        studentName = n;
        cgpa = c;
    }

    void updateCGPA(double cgpa) {
        this->cgpa = cgpa;
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << studentName << endl;
        cout << "CGPA: " << cgpa << endl;
        addr.displayAddress();
        cout << endl;
    }
};

int main() {
    Student students[5] = {
        Student(101, "Amit"),
        Student(102, "Riya", 8.5),
        Student(103, "Rahul"),
        Student(104, "Sneha", 9.0),
        Student(105, "Karan", 7.8)
    };

    students[0].addr.city = "Delhi";
    students[0].addr.state = "Delhi";

    students[1].addr.city = "Mumbai";
    students[1].addr.state = "Maharashtra";

    students[2].addr.city = "Jaipur";
    students[2].addr.state = "Rajasthan";

    students[3].addr.city = "Pune";
    students[3].addr.state = "Maharashtra";

    students[4].addr.city = "Kolkata";
    students[4].addr.state = "West Bengal";

    students[0].updateCGPA(8.2);
    students[2].updateCGPA(8.7);

    for (int i = 0; i < 5; i++) {
        students[i].display();
    }

    return 0;
}