#include <iostream>
#include "Student.h"

using namespace std;

int main() {
    //  тип даних для людини викликається як Student::Man
    Student::Man m1;
    m1.Init("Ivan", 19, "Male", 70.5);

    Student s1;
    s1.Init(m1, 2);

    cout << "=== Static Object Creation ===" << endl;
    s1.Display();
    cout << "String representation: " << s1.toString() << "\n" << endl;

    cout << "=== Testing Specific Methods ===" << endl;
    s1.increaseCourse();

    Student::Man tempMan = s1.getMan();
    tempMan.setName("Ivan-Updated");
    tempMan.setAge(20);
    tempMan.setWeight(72.0);
    s1.setMan(tempMan);

    s1.Display();

    cout << "\n=== Dynamic Object Creation ===" << endl;
    Student* s2 = new Student();
    s2->Read();
    s2->Display();
    delete s2;

    cout << "\n=== Array of Objects ===" << endl;
    const int SIZE = 2;
    Student arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "\nEntering data for Student " << i + 1 << ":" << endl;
        arr[i].Read();
    }

    cout << "\nDisplaying Array:" << endl;
    for (int i = 0; i < SIZE; i++) {
        arr[i].Display();
    }

    return 0;
}