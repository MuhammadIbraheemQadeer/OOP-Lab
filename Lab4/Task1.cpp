#include <iostream>
#include <string>
using namespace std;

class Employee{	
private:	
	double salary;
public:
	string name;
	int age;

    Employee(string n, int a, double s){
    	name=n;
    	age=a;
    	salary=s;
	}
	
    void work(){
	    cout<<"Start working"<<endl;
    }
};

class Manager : public Employee { 	
public:
	Manager(string n, int a, double s) : Employee(n, a, s){
	}
	
    void conductMeeting(){
	    cout << name << " is conducting a meeting.\n" << endl;
    }
};

class Developer : public Employee {	
public:
	Developer(string n, int a, double s) : Employee(n, a, s){
	}

    void writeCode(){
	    cout << name << " is writing code." << endl;
    }
};

int main(){

	Manager m("Muhammad", 19, 100000);
	m.work();
	m.conductMeeting();

	Developer d("Ibraheem", 20, 90000);
	d.work();
	d.writeCode();
	
	return 0;
}
