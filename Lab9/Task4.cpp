#include <iostream>
#include <cmath>
using namespace std;

class Polynomial {
public:
    int degree;
    int* arr;
    
    Polynomial(){
    	degree = 0;
    	arr = new int[degree];
	}
	
    Polynomial(int ar[], int deg) {
        degree = deg;
        arr = new int[degree + 1];
        for (int i = 0; i <= degree; i++) {
            arr[i] = ar[i];
        }
    }

    Polynomial(int deg) {
        degree = deg;
        arr = new int[degree + 1];
        for (int i = 0; i <= degree; i++) arr[i] = 0;
    }
    
    Polynomial(const Polynomial& other){
    	degree = other.degree;
    	arr = new int[degree];
    	for (int i = 0; i <= degree; i++){
    		arr[i] = other.arr[i];
		}
	}

    ~Polynomial() {
        delete[] arr;
    }

    Polynomial operator+(const Polynomial& other) const {
        Polynomial result(degree);
        for (int i = 0; i <= degree; i++) {
            result.arr[i] = arr[i] + other.arr[i];
        }
        return result;
    }

    Polynomial operator-(const Polynomial& other) const {
        Polynomial result(degree);
        for (int i = 0; i <= degree; i++) {
            result.arr[i] = arr[i] - other.arr[i];
        }
        return result;
    }

    Polynomial operator*(const Polynomial& other) const {
        int newDeg = degree + other.degree;
        Polynomial result(newDeg);

        for (int i = 0; i <= degree; i++) {
            for (int j = 0; j <= other.degree; j++) {
                result.arr[i + j] += arr[i] * other.arr[j];
            }
        }
        return result;
    }
    
    void evaluate(int x){
    	int result = 0;
    	for (int i = 0; i <= degree; i++) {
    		result += arr[i] * pow(x, i);
		}
		cout << "P(" << x << ") = " << result << endl;
	}

    void display() {
        bool firstTerm = true;
        for (int i = degree; i >= 0; i--) {
            if (arr[i] == 0) continue;

            if (!firstTerm) {
                cout << (arr[i] > 0 ? " + " : " - ");
            } else if (arr[i] < 0) {
                cout << "-";
            }

            if (abs(arr[i]) != 1 || i == 0)
                cout << abs(arr[i]);
            if (i > 0)
                cout << "x";
            if (i > 1)
                cout << "^" << i;

            firstTerm = false;
        }

        if (firstTerm) cout << "0";
        cout << endl;
    }
};

int main() {
    int arr1[4] = {3, 6, 2, -5};
    int arr2[4] = {5, 4, 3, 2};
    
    Polynomial P1(arr1, 3), P2(arr2, 3), P3;
    
    cout << "Sum: P1(x) + P2(x) = ";
    P3 = P1 + P2;
    P3.display();
    P3.evaluate(2);
    
    cout << "\nDiff: P1(x) - P2(x) = ";
    P3 = P1 - P2;
    P3.display();
    P3.evaluate(3);
    
    cout << "\nProd: P1(x) * P2(x) = ";
    P3 = P1 * P2;
    P3.display();
    P3.evaluate(4);

    return 0;
}

