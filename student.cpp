#include <iostream>
#include "student.h"

Student::Student(string id, string first, string last, string email, int studentAge, int day1, int day2, int day3, DegreeProgram degree) {
    studentID = id;
    firstName = first;
    lastName = last;
    emailAddress = email;
    age = studentAge;
    daysInCourse[0] = day1;
    daysInCourse[1] = day2;
    daysInCourse[2] = day3;
    degreeProgram = degree;
}

// Getters
string Student::getID() const { return studentID; }
string Student::getFirstName() const { return firstName; }
string Student::getLastName() const { return lastName; }
string Student::getEmail() const { return emailAddress; }
int Student::getAge() const { return age; }
int* Student::getDaysInCourse() { return daysInCourse; }
DegreeProgram Student::getDegreeProgram() const { return degreeProgram; }

// Setters
void Student::setID(string id) { studentID = id; }
void Student::setFirstName(string first) { firstName = first; }
void Student::setLastName(string last) { lastName = last; }
void Student::setEmail(string email) { emailAddress = email; }
void Student::setAge(int studentAge) { age = studentAge; }
void Student::setDaysInCourse(int day1, int day2, int day3) {
    daysInCourse[0] = day1;
    daysInCourse[1] = day2;
    daysInCourse[2] = day3;
}
void Student::setDegreeProgram(DegreeProgram degree) { degreeProgram = degree; }

void Student::print() const {
    cout << studentID << "\t"
         << firstName << "\t"
         << lastName << "\t"
         << emailAddress << "\t"
         << age << "\t{"
         << daysInCourse[0] << ", "
         << daysInCourse[1] << ", "
         << daysInCourse[2] << "} "
         << degreeProgram << endl;
}