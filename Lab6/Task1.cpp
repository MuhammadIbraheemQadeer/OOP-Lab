#include <iostream>
#include <string>
using namespace std;

class PaymentGateway{
	public:
		virtual bool pay(double amount) = 0;
};

class StripeGateway : public PaymentGateway{
	public:
		bool pay(double amount) override{
			if (amount > 1000) {
				cout << "Payment failed.\n";
				return false;
			} else {
				cout << "Payment successful.\n";
				return true;
			}
		}
};

class PayPalGateway : public PaymentGateway{
	public:
		bool pay(double amount) override{
			if (amount < 10) {
				cout << "Payment failed.\n";
				return false;
			} else {
				cout << "Payment successful.\n";
				return true;				
			}
		}
};

class CryptoGateway : public PaymentGateway{
	public:
		bool pay(double amount) override{
			cout << "Payment successful.\n";
			return true;			
		}
};

int main(){
	
	PaymentGateway *P;
	
	P = new StripeGateway;
	P->pay(999.99);
	P->pay(1000.01);
	delete P;
	
	P = new PayPalGateway;
	P->pay(9.99);
	P->pay(10.01);
	delete P;	

	P = new CryptoGateway;
	P->pay(1);
	delete P;
		
	return 0;
}
