#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Student{
	int studentId;
	string name;
	float marks;
	public:
		void add(){
			cout << "Enter student ID: ";
			cin >> studentId;
			cout << "Enter student name: ";
			cin >> name; 
			cout << "Enter student marks: ";
			cin >> marks;
			
			ofstream outFile("Record.txt");
			if (outFile.is_open()){
				outFile << studentId << ", " << name << ", " << marks << endl;
			} else {
				cout << "Error!";
			}
			outFile.close();
		}
};

int main(){
	
	
	
	return 0;
}
