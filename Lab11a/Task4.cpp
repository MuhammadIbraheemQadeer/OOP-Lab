#include <iostream>
using namespace std;

int main(){
	
	bool error = true;
	double x, y, result;
	char op;

	do {
		try {
			error = false; 
			cout << "Enter two numbers: ";		   
		    cin >> x >> y;
		    cout << "Enter operator (+, -, /, *): ";
		    cin >> op;
		
		    switch(op){
			    case '+':
				    result = x + y;
				    cout << "Sum: " << result << endl;
				    break;
			    case '-':
			        result = x - y;
			        cout << "Difference: " << result << endl;
			        break;
			    case '/':
			        if (y == 0) {
			        	error = true;
				        throw "Division by zero is not allowed!";
					}
				    result = x / y;
				    cout << "Division: " << result << endl;
				    break;
			    case '*':
			        result = x * y;
				    cout << "Product: " << result << endl;
				    break;
				default:
                    error = true;
                    throw "Invalid operator!";		 		
		    }
	    } catch (const char* msg) {
		    cout << "Exception caught: " << msg << "\n\nPlease enter correct input again.\n\n";
	    }
	} while (error);
	
	return 0;
}
