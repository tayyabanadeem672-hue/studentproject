#include <iostream>
#include <string>
using namespace std; 

class Student {
private:
   
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    Student();              // Default constructor
    Student(string n, int a, int r, float g); // Parameterized constructor

    // Destructor
    ~Student();

    // Setter functions 
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGpa(float g);

    // Getter functions 
    string getName();
    int getAge();
    int getRollNo();
    float getGpa();
    void getInfo();
    void getGrade();
};