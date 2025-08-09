#include <iostream>
using namespace std;

int check(int n){
	if (n < 0)
	    throw "Negative value not allowed.\n";
	cout << "The number is ";
	return n;    
}

int main(){
	
	try {
		int n;
		cout << "Enter number: ";
		cin >> n;
        cout << check(n);
    }
    catch (const char* msg) {
        cout << "Caught exception: " << msg << endl;
    }
	
	return 0;
}
