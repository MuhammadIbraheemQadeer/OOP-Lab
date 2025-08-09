#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <set>
using namespace std;

class Student
{
public:
    string rollNo;
    string name;

    Student(string rollNo, string name){
        this->rollNo = rollNo;
        this->name = name;
    }

    bool operator<(const Student& other) const {
        string r = rollNo;
        string o = other.rollNo;

        for (char& ch : r) {
            if (ch >= 'a' && ch <= 'z') {
                ch -= 32;
            }
        }

        for (char& ch : o) {
            if (ch >= 'a' && ch <= 'z') {
                ch -= 32;
            }
        }

        return r < o;
    }
};

int main()
{
    set<Student> students;

    ifstream inFile("students.txt");
    string line;

    if (inFile.is_open()){
        while (getline(inFile, line)) 
        {
            stringstream ss(line);
            string roll, name;

            getline(ss, roll, ',');
            getline(ss, name, ',');

            while (!roll.empty() && roll.front() == ' ') roll.erase(0, 1);
            while (!roll.empty() && roll.back() == ' ') roll.pop_back();
            while (!name.empty() && name.front() == ' ') name.erase(0, 1);
            while (!name.empty() && name.back() == ' ') name.pop_back();

            students.insert(Student(roll, name));
            inFile.close();
        }
    } else {
        cout << "Error!\n";
    }

    cout << "Sorted Students by Roll Number:\n";
    for (const Student& s : students) {
        cout << s.rollNo << " - " << s.name << endl;
    }

    return 0;
}