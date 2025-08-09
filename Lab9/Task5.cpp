#include <iostream>
#include <string>
using namespace std;

class Teacher;

class Student{
    private:
        string name;

    public:
        Student(string n) : name(n) {}
        friend void printName(const Student& s, const Teacher& t);
    };

class Teacher{
    private:
        string name;

    public:
        Teacher(string n) : name(n) {}
        friend void printName(const Student& s, const Teacher& t);
};

void printName(const Student& s, const Teacher& t){
    cout << "Teacher name: " << t.name << endl;
    cout << "Student name: " << s.name << endl;
}

int main(){
    Student s1("Ibraheem");
    Teacher t1("Muhammad");
    printName(s1, t1);
    return 0;
}
