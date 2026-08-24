#include <iostream>
#include <string>
using namespace std;

class student 
{
    public:
    string name;
    int rollno;
    float english_marks;
    float maths_marks;
    float physics_marks;
    float total_marks;

};
int main()
{ student s1;
s1.name = "aashutosh";
s1.rollno = 44;
s1.english_marks = 85.5;
s1.maths_marks = 90.0;
s1.physics_marks = 88.5;
s1.total_marks = s1.english_marks + s1.maths_marks + s1.physics_marks;

cout << s1.name << " " << s1.rollno << " " << s1.english_marks << " " << s1.maths_marks << " " << s1.physics_marks << " " << s1.total_marks << endl;
return 0;
}