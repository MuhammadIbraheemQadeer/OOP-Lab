// If we comment out the deep copy constructor then it will create shallow copy.

#include <iostream>
using namespace std;

class ArrayHolder{
	int* arr;
	int arrSize;

    public:
	    ArrayHolder(int arrSize){
	    	this->arrSize = arrSize;
	    	arr = new int[arrSize];
	    }
	    
	    ArrayHolder(const ArrayHolder& original){
	    	arrSize = original.arrSize;
	    	arr = new int[arrSize];
	    	
	    	for(int i=0; i<arrSize; i++){
	    		arr[i] = original.arr[i];
			}
		}
		
		void Assign(){
			cout << "Enter array values: " << endl;
			for(int i=0; i<arrSize; i++){
				cout << "arr[" << i << "] = ";
				cin >> arr[i];
			}
		}
		
		void Display(){
			for(int i=0; i<arrSize; i++){
				cout << "arr[" << i << "] = " << arr[i] << endl;
			}
			cout << endl;
		}
		
		void Change(){
			cout << "Changed values of copied array: " << endl;
			for(int i=0; i<arrSize; i++){
				arr[i] = i+10;
			}
		}
		
		~ArrayHolder(){
			delete[] arr;
			arr = NULL;
			cout << "Destructor called!\n";
		}
};

int main(){
	
	ArrayHolder A1(5);
	A1.Assign();
	cout << "\nOriginal object array values: \n";
	A1.Display();
	
	ArrayHolder A2 = A1;
	cout << "Copied object array values: \n";
	A2.Display();
	A2.Change();
	A2.Display();
	
	cout << "Values of original object array after changing the values of copied: \n";
	A1.Display();
	
	return 0;
}
