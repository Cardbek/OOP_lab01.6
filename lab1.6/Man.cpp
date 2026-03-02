#include "Student.h"
#include <iostream>
#include <sstream>

using namespace std;

// Зверни увагу: тепер ми звертаємося до методів через Student::Man::
bool Student::Man::setName(string name) {
    if (!name.empty()) {
        this->name = name;
        return true;
    }
    return false;
}

bool Student::Man::setAge(int age) {
    if (age >= 0 && age <= 150) {
        this->age = age;
        return true;
    }
    return false;
}

bool Student::Man::setGender(string gender) {
    if (!gender.empty()) {
        this->gender = gender;
        return true;
    }
    return false;
}

bool Student::Man::setWeight(double weight) {
    if (weight > 0.0) {
        this->weight = weight;
        return true;
    }
    return false;
}

void Student::Man::Init(string name, int age, string gender, double weight) {
    if (!setName(name)) this->name = "Unknown";
    if (!setAge(age)) this->age = 0;
    if (!setGender(gender)) this->gender = "Unknown";
    if (!setWeight(weight)) this->weight = 1.0;
}

void Student::Man::Read() {
    string n, g;
    int a;
    double w;

    cout << "Name: ";
    cin >> n;
    cout << "Age: ";
    cin >> a;
    cout << "Gender: ";
    cin >> g;
    cout << "Weight: ";
    cin >> w;

    Init(n, a, g, w);
}

void Student::Man::Display() const {
    cout << "Name: " << name << ", Age: " << age
        << ", Gender: " << gender << ", Weight: " << weight << endl;
}

string Student::Man::toString() const {
    stringstream ss;
    ss << "Man[Name=" << name << ", Age=" << age
        << ", Gender=" << gender << ", Weight=" << weight << "]";
    return ss.str();
}