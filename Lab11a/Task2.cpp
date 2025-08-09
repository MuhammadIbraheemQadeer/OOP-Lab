#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
	
	try{
		int arr[5] = {1, 2, 3, 4, 5};
		int ind;
		cout << "Enter index to access value: ";
		cin >> ind;
		
		if (ind < 0 || ind > 4)
		    throw out_of_range("Array index out of bounds!");
		else
		    cout << arr[ind];
			    
	} catch (const out_of_range& e) {
		cout << "Exception: " << e.what() << endl;
	}
	
	return 0;
}
