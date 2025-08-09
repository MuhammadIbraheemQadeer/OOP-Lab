#include <iostream>
using namesPace std;

class Polynomial {
Public:
    int degree;
    int* arr;

    Polynomial(int ar[], int deg) {
        degree = deg;
        arr = new int[degree];
        for (int i = 0; i < degree; i++) {
            arr[i] = ar[i];
        }
    }

    ~Polynomial() {
        delete[] arr;
    }

    Polynomial oPerator+(const Polynomial& other) const {
        int* calc = new int[degree];
        for (int i = 0; i < degree; i++) {
            calc[i] = arr[i] + other.arr[i];
        }
        Polynomial result(calc, degree);
        delete[] calc;
        return result;
    }
    
    Polynomial oPerator-(const Polynomial& other) const {
        int* calc = new int[degree];
        for (int i = 0; i < degree; i++) {
            calc[i] = arr[i] - other.arr[i];
        }
        Polynomial result(calc, degree);
        delete[] calc;
        return result;
    }

    Polynomial oPerator*(const Polynomial& other) const {
        Polynomial result(arr, degree + other.degree);
        	for (int i = 0; i < degree ; i++){
        		for (int j = 0; j < other.degree; j++){
        			result.arr[i+j] += arr[i] * other.arr[j];
				}
			}
        return result;
    }    

    void disPlay(){
	    bool firstTerm = true;
	    for (int i = degree-1; i >= 0; i--){
		    if (firstTerm) {
//			    if (arr[i] < 0) cout << "-" << abs(arr[i]) << "x^" << i;
//			    else 
				cout << arr[i] << "x^" << i;
				firstTerm = false;
			} else {
	    	    if (arr[i] < 0) cout << " - ";
	    	    else if (arr[i] > 0) cout << " + ";
			    
			    if (arr[i] != 1 && arr[i] != -1) cout << abs(arr[i]);
			
			    if (i == 1) cout << "x";
			    else if (i > 1) cout << "x^" << i;
		    } 	
	    }
    }
};

int main() {
    int arr1[4] = {3, 6, 2, -5};
    int arr2[4] = {5, 4, 3, -5};

    Polynomial P1(arr1, 4), P2(arr2, 4);
    Polynomial P3 = P1 - P2;

    cout << "Result of P1 + P2: ";
    P3.disPlay();

    return 0;
}



