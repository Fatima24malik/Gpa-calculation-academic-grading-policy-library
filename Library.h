#pragma once
#ifndef GPA_LIBRARY_H
#define GPA_LIBRARY_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int creditHours;
    float marks;
    float gradePoint;

public:

    // 1. Default Constructor
    Student() {
        name = "Unknown";
        creditHours = 0;
        marks = 0;
        gradePoint = 0;
    }

    // 2. Parameterized Constructor
    Student(string n, int ch, float m) {
        name = n;
        creditHours = ch;
        marks = m;
        calculateGrade();
    }

    // 3. Copy Constructor
    Student(const Student& s) {
        name = s.name;
        creditHours = s.creditHours;
        marks = s.marks;
        gradePoint = s.gradePoint;
    }

    // Function Overloading
    void setData(string n, int ch, float m) {
        name = n;
        creditHours = ch;
        marks = m;
        calculateGrade();
    }

    void setData(float m) {
        marks = m;
        calculateGrade();
    }

    void setData(string n) {
        name = n;
    }

    // Grade Calculation
    void calculateGrade() {
        if (marks >= 85) gradePoint = 4.0;
        else if (marks >= 75) gradePoint = 3.5;
        else if (marks >= 65) gradePoint = 3.0;
        else if (marks >= 50) gradePoint = 2.0;
        else gradePoint = 0.0;
    }

    float getQualityPoints() const {
        return gradePoint * creditHours;
    }

    int getCredits() const {
        return creditHours;
    }

    // Operator Overloading

    // + operator (combine GPA)
    Student operator+(const Student& s) {
        Student temp;
        temp.creditHours = this->creditHours + s.creditHours;
        temp.gradePoint = (this->getQualityPoints() + s.getQualityPoints()) / temp.creditHours;
        return temp;
    }

    // * operator (scale GPA)
    Student operator*(int factor) {
        Student temp = *this;
        temp.gradePoint = gradePoint * factor;
        return temp;
    }

    // Comparison operator
    bool operator>(const Student& s) {
        return this->gradePoint > s.gradePoint;
    }

    // << operator (friend function)
    friend ostream& operator<<(ostream& out, const Student& s) {
        out << "Name: " << s.name << endl;
        out << "Marks: " << s.marks << endl;
        out << "Credits: " << s.creditHours << endl;
        out << "Grade Point: " << s.gradePoint << endl;
        return out;
    }
};

#endif