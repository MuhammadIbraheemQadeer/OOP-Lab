#include <iostream>
using namespace std;

int main(){
	
	try{
		int age;
		cout << "Enter age: ";
		cin >> age;
		
		if (age < 0)
		    throw age;
	    else if (age > 150)
		    throw "Unrealistic age entered!";
		else
		    cout << "Valid age entered: " << age << endl;
			    
	} catch (int a) {
		cout << "Caught int exception: Invalid age! "<< a << endl;
	} catch (const char* b) {
		cout << "Caught string exception: " << b;
	}
	
	return 0;
}
