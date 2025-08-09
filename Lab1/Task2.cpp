//Exercise 2 : Convert the following procedural-style code into an object-oriented
//approach using classes and objects in C++.

#include <iostream>
#include <string>
using namespace std;

class Car {
	private:
		string brand;
		string model;
		int year;
	
	public:
		Car(string brand, string model, int year){
			this->brand=brand;
			this->model=model;
			this->year=year;
		}
		
		void printCarInfo() {
            cout << "Car Brand: " << brand << endl;
            cout << "Model: " << model << endl;
            cout << "Year: " << year << endl;
            cout << "------------------------" << endl;
        }
};

int main(){
	
	Car car1("Toyota", "Corolla", 2020);
	Car car2("Honda", "Civic", 2022);

    car1.printCarInfo();
    car2.printCarInfo();
	
	return 0;
}
