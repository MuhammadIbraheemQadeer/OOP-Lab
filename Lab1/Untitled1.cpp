#include<iostream>
#include<string>
using namespace std;
void Sam() {
	string name;
	string age;
	string intro;
	
	cout << "Enter your name ";
	getline (cin,name);
	
	cout << "Enter your age ";
	getline (cin,age);
	
	cout << "Introduce your self ";
	getline (cin,intro);
	
	cout << "My name is " << name << " and i am " << age << " years old and " << intro;
	return;
}
int main(){
   	Sam ();
	return 0;
}
