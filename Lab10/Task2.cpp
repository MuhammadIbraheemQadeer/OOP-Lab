#include <iostream>
using namespace std;

template <typename T>
void bubbleSort(T arr[], int n){
	for (int i = 0; i < n - 1; i++)
	    for (int j = 0; j < n - i - 1; j++)
		    if (arr[j] > arr[j + 1])
			    swap (arr[j], arr[j + 1]);
				
	for (int i = 0; i < n; i++)
	    cout << arr[i] << " ";
	cout << endl;				 
}

int main(){
	
	int intArr[10] = {2, 7, 4 , 9 , 3 , 10, 5, 11, 0, 1};
	double douArr[5] = {7.30, 4.50, 9.10, 3.80, 10.70};
	char chArr[6] = {'g', 'u', 't', 'e', 'c', 'h'};
	
	bubbleSort(intArr, 10);
	bubbleSort(douArr, 5);
	bubbleSort(chArr, 6);
	
	return 0;
}
