
#include <iostream>
#include <string>
using namespace std;

class CryptoExchange{
	public:

		virtual void buying(double amount) = 0;
		virtual void selling(double amount) = 0;
		virtual void checkBalance() = 0;
		virtual void calcTradingFees(double amount) = 0;
};

class BinanceExchange : public CryptoExchange{
	public:
		double balance = 1000;
		double bought= 0;
		
		void buying(double amount) override{
		    if (amount < balance) {
		    	cout << "Buying crypto...\n";
		    	balance = balance - amount - (amount/100*2.5);
		    	bought += amount;
			} else if (amount > balance) {
				cout << "Insufficient balance.\n";
			} else {
				cout << "Your balance is 0.\n";
			}
		}
		
		void selling(double amount) override{
			if (amount <= bought) {
			    cout << "Selling Crypto...\n";
			    balance = balance + amount - (amount/100*2.5);
			} else {
				cout << "Please, enter the correct amount.\n";
			}
		}
		
		void checkBalance() override{
		    cout << "Binance balance is $" << balance << endl;
		}
		
		void calcTradingFees(double amount) override{
		    cout << "Trading Fees: $" << amount/100 * 2.5 << endl;
		}
};

class CoinbaseExchange : public CryptoExchange{
	public:
		double balance = 2500;
		double bought = 0;
		
		
		void buying(double amount) override{
		    if (amount < balance) {
		    	cout << "Buying crypto...\n";
		    	balance = balance - amount - (amount/100*1);
		        bought += amount;
			} else if (amount > balance) {
				cout << "Insufficient balance.\n";
			} else {
				cout << "Your balance is $0.\n";
			}
		}
		
		void selling(double amount) override{
			if (amount <= bought) {
			    cout << "Selling Crypto...\n";
			    balance = balance + amount - (amount/100*1);
			} else {
				cout << "Please, enter the correct amount.\n";
			}

		}
		
		void checkBalance() override{
		    cout << "Coinbase balance is $" << balance << endl;
		}
		
		void calcTradingFees(double amount) override{
		    cout << "Trading Fees: $" << amount/100 * 1 << endl;
		}
};

class PortfolioManager{
	private:
        CryptoExchange* exchange1;
        CryptoExchange* exchange2;

    public:
        PortfolioManager(CryptoExchange* exchange1, CryptoExchange* exchange2) {
            this->exchange1 = exchange1;
            this->exchange2 = exchange2;
    }  
    
        void BinanceBuy(double amount) {
            cout << "Binance Buying $" << amount << "\n";
            exchange1->calcTradingFees(amount);
            exchange1->buying(amount);
            exchange1->checkBalance();
            cout << "--------------------------\n";
        }

        void BinanceSell(double amount) {
            cout << "Binance Selling $" << amount << "\n";
            exchange1->calcTradingFees(amount);
            exchange1->selling(amount);
            exchange1->checkBalance();
            cout << "--------------------------\n";
        }

        void CoinbaseBuy(double amount) {
            cout << "Coinbase Buying $" << amount << "\n";
            exchange2->calcTradingFees(amount);
            exchange2->buying(amount);
            exchange2->checkBalance();
            cout << "--------------------------\n";
        }

        void CoinbaseSell(double amount) {
            cout << "Coinbase Selling $" << amount << "\n";
            exchange2->calcTradingFees(amount);
            exchange2->selling(amount);
            exchange2->checkBalance();
            cout << "--------------------------\n";
        }

        void showAllBalances() {
            cout << "--- Portfolio Summary ---\n";
            exchange1->checkBalance();
            exchange2->checkBalance();
            cout << "------------------------\n";
    }
};

int main(){
	
    BinanceExchange binance;
	CoinbaseExchange coinbase;
	
	PortfolioManager m(&binance, &coinbase);
	
	m.BinanceBuy(300);
	m.BinanceSell(250);
	
	m.CoinbaseBuy(800);
	m.CoinbaseSell(900);
	
	m.showAllBalances();
	
	return 0;
}
