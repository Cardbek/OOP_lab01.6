#include "Student.h"
#include <iostream>
#include <sstream>

using namespace std;

void Student::setMan(Man man) {
    this->man = man;
}

bool Student::setCourse(int course) {
    if (course >= 1 && course <= 6) {
        this->course = course;
        return true;
    }
    return false;
}

void Student::increaseCourse() {
    if (course < 6) {
        course++;
    }
}

void Student::Init(Man man, int course) {
    setMan(man);
    if (!setCourse(course)) {
        this->course = 1;
    }
}

void Student::Read() {
    Man m;
    int c;

    cout << "--- Enter Man details ---" << endl;
    m.Read();
    cout << "Enter Course (1-6): ";
    cin >> c;

    Init(m, c);
}

void Student::Display() const {
    cout << "--- Student Details ---" << endl;
    man.Display();
    cout << "Course: " << course << endl;
}

string Student::toString() const {
    stringstream ss;
    ss << "Student{" << man.toString() << ", Course=" << course << "}";
    return ss.str();
}