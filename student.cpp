#include "Student.h"

// Default constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;

}

// Parameterized constructor
Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
  
}

// Destructor
Student::~Student() {
    cout <<  name << " destroyed" <<endl;
   
}

// Setter functions
void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { rollNo = r; }
void Student::setGpa(float g) { gpa = g; }

// Getter functions
string Student::getName() { return name; }
int Student::getAge() { return age; }
int Student::getRollNo() { return rollNo; }
float Student::getGpa() { return gpa; }

// getter to show informatoin
void Student::getInfo() {
  
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "GPA: " << gpa << endl;

}

// function to dispaly and calcute grade 
void Student::getGrade() {
    char grade;

    if (gpa >= 3.7)
        grade = 'A';
    else if (gpa >= 3.0)
        grade = 'B';
    else if (gpa >= 2.0)
        grade = 'C';
    else
        grade = 'F';

    cout << "Grade: " << grade << endl;
   
}
