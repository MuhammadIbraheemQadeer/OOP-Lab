#include <iostream>
using namespace std;

class Fraction
{
private:
	int numerator, denominator;

	int gcd(int a, int b)
	{
		if (b == 0)
			return a;
		return gcd(b, a % b);
	}

	void simplify()
	{
		int g = gcd(abs(numerator), abs(denominator));
		numerator /= g;
		denominator /= g;
		if (denominator < 0)
		{
			numerator = -numerator;
			denominator = -denominator;
		}
	}

public:
	Fraction(int num = 0, int den = 1) : numerator(num), denominator(den)
	{
		if (denominator == 0)
		{
			cout << "Error: Denominator cannot be zero!" << endl;
			denominator = 1;
		}
		simplify();
	}
	
	Fraction operator+(const Fraction& other) const {
		return Fraction(numerator * other.denominator + other.numerator * denominator, denominator * other.denominator); 	 
	}
	
	Fraction operator-(const Fraction& other) const {
		return Fraction(numerator * other.denominator - other.numerator * denominator, denominator * other.denominator);
	}
	
	Fraction operator*(const Fraction& other) const {
	    return Fraction(numerator * other.numerator, denominator * other.denominator);	
	}
	
	Fraction operator/(const Fraction& other) const {
	    return Fraction(numerator * other.denominator, denominator * other.numerator);	
	}
	
	bool operator==(const Fraction& other) const {
	    return (numerator == other.numerator && denominator == other.denominator);
	}
	
	void display(){
		if (numerator == 1 && denominator == 1)
			cout << numerator;
		else if (numerator == 0)
			cout << 0;
		else	
		    cout << numerator << "/" << denominator;
	}
};

int main()
{
	Fraction f1(1, 2), f2(4,8), f3;
	
	cout << "Addition: ";
	f3 = f1 + f2;
	f3.display();
	
	cout << "\nSubtraction: ";	
	f3 = f1 - f2;
	f3.display();
	
	cout << "\nMultiplication: ";		
	f3 = f1 * f2;
	f3.display();
	
	cout << "\nDivision: ";	
	f3 = f1 / f2;
	f3.display();
	
	cout << "\nEquality check: ";
	if (f1 == f2)
        cout << "Equal";
    else
        cout << "Not Equal";
		
	return 0;
}
