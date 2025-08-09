#include <iostream>
#include <string>
using namespace std;

class Employee{
	private:
		int salary;
	public:	
		string name;
		string position;
		
		Employee(){
			name="Muhammad";
			salary=50000;
			position="Programmer";
		}
		
		Employee(string n, int s, string p){
			name=n;
			salary=s;
			position=p;
		}
		
		void print(){
			cout<<name<<endl;
			cout<<salary<<endl;
			cout<<position<<endl;
			cout<<endl;
		}

};

int main(){
	
	Employee e1;
	e1.print();
	Employee e2("Ibraheem", 100000, "Data Analyst");
	e2.print();
	return 0;
}
