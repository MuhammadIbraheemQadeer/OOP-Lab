// Miss, this task was a bit difficult for me, especially the crypto conversion and portfolio management part,
// so I took help from ChatGPT to understand the logic and structure my code properly.

#include <iostream>
#include <string>
using namespace std;

class CryptoExchange {
public:
    virtual void buying(double amount) = 0;
    virtual void selling(double amount) = 0;
    virtual void checkBalance() = 0;
    virtual void calcTradingFees(double amount) = 0;
};

class BinanceExchange : public CryptoExchange {
public:
    double balance = 1000;
    double cryptoOwned = 0;
    double cryptoPrice = 50000;

    void buying(double amount) override {
        double fee = (amount * 1) / 100;
        double total = amount + fee;

        if (balance == 0) {
            cout << "Your balance is $0.\n";
        } else if (total > balance) {
            cout << "Insufficient balance.\n";
        } else {
            cout << "Buying crypto...\n";
            double btc = amount / cryptoPrice;
            cryptoOwned += btc;
            balance -= total;
            cout << "Bought " << btc << " BTC\n";
        }
    }

    void selling(double cryptoAmount) override {
        if (cryptoAmount > cryptoOwned) {
            cout << "Please, enter the correct BTC amount to sell.\n";
        } else {
            cout << "Selling Crypto...\n";
            double usd = cryptoAmount * cryptoPrice;
            double fee = (usd * 1) / 100;
            balance += (usd - fee);
            cryptoOwned -= cryptoAmount;
            cout << "Sold " << cryptoAmount << " BTC for $" << (usd - fee) << endl;
        }
    }

    void checkBalance() override {
        cout << "Binance balance is $" << balance << " and " << cryptoOwned << " BTC\n";
    }

    void calcTradingFees(double amount) override {
        cout << "Trading Fees: $" << (amount * 1) / 100 << endl;
    }
};

class CoinbaseExchange : public CryptoExchange {
public:
    double balance = 2500;
    double cryptoOwned = 0;
    double cryptoPrice = 50000;

    void buying(double amount) override {
        double fee = (amount * 2.5) / 100;
        double total = amount + fee;

        if (balance == 0) {
            cout << "Your balance is $0.\n";
        } else if (total > balance) {
            cout << "Insufficient balance.\n";
        } else {
            cout << "Buying crypto...\n";
            double btc = amount / cryptoPrice;
            cryptoOwned += btc;
            balance -= total;
            cout << "Bought " << btc << " BTC\n";
        }
    }

    void selling(double cryptoAmount) override {
        if (cryptoAmount > cryptoOwned) {
            cout << "Please, enter the correct BTC amount to sell.\n";
        } else {
            cout << "Selling Crypto...\n";
            double usd = cryptoAmount * cryptoPrice;
            double fee = (usd * 2.5) / 100;
            balance += (usd - fee);
            cryptoOwned -= cryptoAmount;
            cout << "Sold " << cryptoAmount << " BTC for $" << (usd - fee) << endl;
        }
    }

    void checkBalance() override {
        cout << "Coinbase balance is $" << balance << " and " << cryptoOwned << " BTC\n";
    }

    void calcTradingFees(double amount) override {
        cout << "Trading Fees: $" << (amount * 2.5) / 100 << endl;
    }
};

class PortfolioManager {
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

    void BinanceSell(double btc) {
        cout << "Binance Selling " << btc << " BTC\n";
        double usd = btc * 50000;
        exchange1->calcTradingFees(usd);
        exchange1->selling(btc);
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

    void CoinbaseSell(double btc) {
        cout << "Coinbase Selling " << btc << " BTC\n";
        double usd = btc * 50000;
        exchange2->calcTradingFees(usd);
        exchange2->selling(btc);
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

int main() {
    BinanceExchange binance;
    CoinbaseExchange coinbase;

    PortfolioManager m(&binance, &coinbase);

    m.BinanceBuy(300);
    m.BinanceSell(0.002);

    m.CoinbaseBuy(800);
    m.CoinbaseSell(0.01);

    m.showAllBalances();

    return 0;
}

