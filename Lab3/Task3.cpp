#include <iostream>
#include <string>
using namespace std;

class Student{
	private:
		string name;
		int age;
		string grade;
		
	public:
	    Student(string n, int a, string g){
	    	name=n;
	    	age=a;
	    	grade=g;
		}
		
	void print(){
		cout<<name<<endl;
		cout<<age<<endl;
		cout<<grade<<endl;
		cout<<endl;
	}
	
	void setName(string q){
			name=q;
	}
	
	string getName(){
		return name;
	}
	
	void setAge(int w){
			age=w;
	}
	
	int getAge(){
		return age;
	}
	
	void setGrade(string e){
			grade=e;
	}
	
	string getGrade(){
		return grade;
	}				
};

int main(){
	
	Student s1("Ibraheem", 20, "A");
	s1.print();
	
	cout<<"Values changed through getters and setters\n";
	s1.setName("Muhammad");
	string s=s1.getName();
	cout<<s<<endl;
	
	s1.setAge(30);
	int t=s1.getAge();
	cout<<t<<endl;
	
	s1.setGrade("B");
	string u=s1.getGrade();
	cout<<u;
	
	return 0;
}
