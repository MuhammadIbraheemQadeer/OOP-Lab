#include <iostream>
#include <cstring>
using namespace std;

class Address{
	char* city;
	public:
		Address(){
			city = nullptr;
		}
		
		Address(char* c){
			city = new char[strlen(c) + 1];
			strcpy(city, c);
		}
		
		Address(const Address& original){
			city = new char[strlen(original.city) + 1];
			strcpy(city, original.city);			
		}
		
		void display(){
			cout << "City: " << city <<  endl;	
		}
		
		void change(char* c){
			delete[] city;
			city = new char[strlen(c) + 1];
			strcpy(city, c);			
		}
		
		~Address(){
			delete[] city;
		}
};

class Person{
	char* name;
	Address address;
	public:
		Person(){
			name = nullptr;
		}
		
		Person(char* n, char* a) : address(a){
			name = new char[strlen(n) + 1];
			strcpy(name, n);		
		}
		
		Person(const Person& original) : address(original.address){
			name = new char[strlen(original.name) + 1];
			strcpy(name, original.name);			
		}
		
		void display(){
			cout << "Name: " << name <<  endl;	
			address.display();
		}
		
		void change(char* n, char* a){
			name = new char[strlen(n) + 1];
			strcpy(name, n);
			address.change(a);
		}
		
		~Person(){
			delete[] name;
		}
};

int main() {
    cout << "--- Creating P1 ---" << endl;
    Person P1("Ibraheem", "Karachi");
    P1.display();

    cout << "\n--- Copying P1 to P2 ---" << endl;
    Person P2 = P1;
    P2.display();

    cout << "\n--- Modifying P1 ---" << endl;
    P1.change("Muhammad", "Multan");
    P1.display();

    cout << "\n--- Verifying P2 is unchanged ---" << endl;
    P2.display();

    return 0;
}

