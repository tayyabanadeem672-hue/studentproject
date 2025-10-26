#include "Student.h"

int main() {
 

    // Object 1: using default constructor
    Student s1;
    s1.getInfo();
    s1.getGrade();

    // Object 2: using parameterized constructor
    Student s2("Ali", 20, 101, 3.8);
    s2.getInfo();
    s2.getGrade();

    // Object 3: using parameterized constructor 
    Student s3("Ayesha", 19, 102,2.9);
   
    s3.getInfo();
    s3.getGrade();

   
    return 0;
}
