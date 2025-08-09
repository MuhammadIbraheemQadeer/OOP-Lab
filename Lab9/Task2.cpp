#include <iostream>
#include <cmath>
using namespace std;

class Complex {
    private:
        double real, imag;
    public:
        Complex(double r = 0, double i = 0) : real(r), imag(i) {}
        
		Complex operator+(const Complex& other) const {
		    return Complex(real + other.real, imag + other.imag);
		}
        
        Complex operator-(const Complex& other) const {
		    return Complex(real - other.real, imag - other.imag);
		}
		
		Complex operator*(const Complex& other) const {
		    return Complex(real * other.real - imag * other.imag, real * other.imag + imag * other.real);
		}
		
		bool operator==(const Complex& other) const {
		    return (real == other.real, imag == other.imag);
		}

        friend ostream& operator<<(ostream& os, const Complex& c) {
		    if (c.imag < 0)
                os << c.real << " - " << abs(c.imag) << "i";
            else
                os << c.real << " + " << c.imag << "i";
            return os;
        }
		       
        double magnitude() const {
            return sqrt(real * real + imag * imag);
        }
};

int main(){
	
	Complex c1(2, 3), c2(1, 4);
    Complex sum = c1 + c2;
    Complex diff = c1 - c2;
    Complex prod = c1 * c2;

    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    cout << "Sum = " << sum << endl;
    cout << "Difference = " << diff << endl;
    cout << "Product = " << prod << endl;
	
	cout << "Magnitude of c1 = " << c1.magnitude() << endl;

    if (c1 == c2)
        cout << "c1 and c2 are equal" << endl;
    else
        cout << "c1 and c2 are not equal" << endl;
	
	return 0;
}
