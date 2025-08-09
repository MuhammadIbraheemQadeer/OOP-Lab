#include <iostream>
#include <string>
using namespace std;

class Birthday{
	int day;
	int month;
	int year;
	
	public:
		Birthday() : day(1), month(1), year(2000) {
		}
		Birthday(int d, int m, int y) : day(d), month(m), year(y) {
		}
		
		void show() const{
            cout << "Birthday: ";
			if (day < 10) cout << "0";
			cout << day << "/";
			if (month < 10) cout << "0";
			cout << month << "/";
			cout << year << endl;
		}
};

class Person{
	string name;
	string city;
	Birthday birthday;
	
	public:
		Person(string n, string c, Birthday b) : name(n), city(c), birthday(b) {			
		}
		
		void display() const{
			cout << "Name: " << name << endl;
			cout<< "City: " << city << endl;
			birthday.show();
		}
};

int main(){
	
	Birthday b1(17,12,2004);
	Person p1("Muhammad Ibraheem", "Karachi", b1);
	p1.display();
	
	return 0;
}
