// With faulty copy constructor it will delete the same memory two times.
// Faulty copy constructor is not allocating the new memory location to copied object.
#include <iostream>
#include <cstring>
using namespace std;

class Student {
    char* name;
public:
    Student(const char* n) {
	    name = new char[strlen(n)+1];
		strcpy(name, n);
	}

    Student(const Student& s) {
    	name = new char[strlen(s.name) + 1]; 
        strcpy(name, s.name);
    }

    void display() {
        cout << name << endl;
    }
    
    void Change(const char* n){
    	delete[] name;
    	name = new char[strlen(n) + 1];
    	strcpy(name, n);
	}
    
	~Student() {
        delete[] name;
    }
};

int main(){
	
	Student s1("Ibraheem");
	Student s2 = s1;
	
	cout << "s1:\n";
	s1.display();
	cout << "s2:\n";	
	s2.display();
	
	cout << "--- After modification ---\n";
	s1.Change("Shaikh");
	cout << "s1:\n";
	s1.display();
	cout << "s2:\n";	
	s2.display();
	
	return 0;
}
