#include <iostream>
#include <vector>
#include "student.h"
using namespace std;

int main() {
    // Example roster
    vector<Student> classRoster = {
        Student("S1", "Alice", "Smith", "alice@example.com", 20, 30, 35, 40, SOFTWARE),
        Student("S2", "Bob", "Johnson", "bob@example.com", 22, 25, 28, 32, NETWORK),
        Student("S3", "Charlie", "Brown", "charlie@example.com", 21, 20, 22, 24, SECURITY)
    };

    cout << "Class Roster:" << endl;
    for (auto &student : classRoster) {
        student.print();
    }

    // Feature: Calculate average days in course
    cout << "\nAverage days in course per student:" << endl;
    for (auto &student : classRoster) {
        int* days = student.getDaysInCourse();
        double avg = (days[0] + days[1] + days[2]) / 3.0;
        cout << student.getFirstName() << " " << student.getLastName() << ": " << avg << " days" << endl;
    }

    return 0;
}