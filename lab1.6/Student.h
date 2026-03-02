#pragma once
#include <string>

using namespace std;

class Student {
public:
    // Man оголошено всередині Student
    class Man {
    private:
        string name;
        int age;
        string gender;
        double weight;

    public:
        string getName() const { return name; }
        int getAge() const { return age; }
        string getGender() const { return gender; }
        double getWeight() const { return weight; }

        bool setName(string name);
        bool setAge(int age);
        bool setGender(string gender);
        bool setWeight(double weight);

        void Init(string name, int age, string gender, double weight);
        void Read();
        void Display() const;
        string toString() const;
    };

private:
    Man man;
    int course;

public:
    Man getMan() const { return man; }
    int getCourse() const { return course; }

    void setMan(Man man);
    bool setCourse(int course);
    void increaseCourse();

    void Init(Man man, int course);
    void Read();
    void Display() const;
    string toString() const;
};