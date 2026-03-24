#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

enum DegreeProgram { SECURITY, NETWORK, SOFTWARE };

class Student {
private:
    string studentID;
    string firstName;
    string lastName;
    string emailAddress;
    int age;
    int daysInCourse[3];
    DegreeProgram degreeProgram;

public:
    Student(string id, string first, string last, string email, int studentAge, int day1, int day2, int day3, DegreeProgram degree);
    
    // Getters
    string getID() const;
    string getFirstName() const;
    string getLastName() const;
    string getEmail() const;
    int getAge() const;
    int* getDaysInCourse();
    DegreeProgram getDegreeProgram() const;

    // Setters
    void setID(string id);
    void setFirstName(string first);
    void setLastName(string last);
    void setEmail(string email);
    void setAge(int age);
    void setDaysInCourse(int day1, int day2, int day3);
    void setDegreeProgram(DegreeProgram degree);

    void print() const;
};

#endif