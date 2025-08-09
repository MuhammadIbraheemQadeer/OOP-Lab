// Miss, this task was a bit difficult for me, especially the crypto conversion and portfolio management part,
// so I took help from ChatGPT to understand the logic and structure my code properly.

#include <iostream>
#include <string>
using namespace std;

class CryptoExchange
{
public:
    virtual void buying(double usdAmount) = 0;
    virtual void selling(double btcAmount) = 0;
    virtual void checkBalance() = 0;
    virtual void calcTradingFees(double usdAmount) = 0;
};

class BinanceExchange : public CryptoExchange
{
public:
    double usdBalance = 1000;
    double bitcoinOwned = 0;
    double bitcoinPrice = 50000;

    void buying(double usdAmount) override
    {
        if (usdAmount <= 0)
        {
            cout << "[Binance] Error: Cannot buy with $0 or negative amount.\n";
        }
        else if (usdBalance == 0)
        {
            cout << "[Binance] Error: Your USD balance is $0. Cannot proceed with purchase.\n";
        }
        else
        {
            double fee = (usdAmount * 1) / 100;
            double totalCost = usdAmount + fee;

            if (totalCost > usdBalance)
            {
                cout << "[Binance] Error: Insufficient balance to buy BTC including fees.\n";
            }
            else
            {
                cout << "[Binance] Processing BTC purchase...\n";
                double btcToBuy = usdAmount / bitcoinPrice;
                bitcoinOwned += btcToBuy;
                usdBalance -= totalCost;
                cout << "[Binance] Purchase successful: Bought " << btcToBuy << " BTC for $" << usdAmount
                     << " (Fee: $" << fee << ")\n";
            }
        }
    }

    void selling(double btcAmount) override
    {
        if (btcAmount <= 0)
        {
            cout << "[Binance] Error: Cannot sell 0 or negative BTC amount.\n";
        }
        else if (btcAmount > bitcoinOwned)
        {
            cout << "[Binance] Error: You don't have enough BTC to sell.\n";
        }
        else
        {
            cout << "[Binance] Processing BTC sale...\n";
            double usdValue = btcAmount * bitcoinPrice;
            double fee = (usdValue * 1) / 100;
            usdBalance += (usdValue - fee);
            bitcoinOwned -= btcAmount;
            cout << "[Binance] Sale successful: Sold " << btcAmount << " BTC for $"
                 << (usdValue - fee) << " (Fee: $" << fee << ")\n";
        }
    }

    void checkBalance() override
    {
        cout << "[Binance] Current Balance: $" << usdBalance << ", BTC Owned: " << bitcoinOwned << " BTC\n";
    }

    void calcTradingFees(double usdAmount) override
    {
        cout << "[Binance] Estimated Trading Fee for $" << usdAmount << ": $" << (usdAmount * 1) / 100 << endl;
    }
};

class CoinbaseExchange : public CryptoExchange
{
public:
    double usdBalance = 2500;
    double bitcoinOwned = 0;
    double bitcoinPrice = 50000;

    void buying(double usdAmount) override
    {
        if (usdAmount <= 0)
        {
            cout << "[Binance] Error: Cannot buy with $0 or negative amount.\n";
        }
        else if (usdBalance == 0)
        {
            cout << "[Binance] Error: Your USD balance is $0. Cannot proceed with purchase.\n";
        }
        else
        {
            double fee = (usdAmount * 2.5) / 100;
            double totalCost = usdAmount + fee;

            if (totalCost > usdBalance)
            {
                cout << "[Binance] Error: Insufficient balance to buy BTC including fees.\n";
            }
            else
            {
                cout << "[Binance] Processing BTC purchase...\n";
                double btcToBuy = usdAmount / bitcoinPrice;
                bitcoinOwned += btcToBuy;
                usdBalance -= totalCost;
                cout << "[Binance] Purchase successful: Bought " << btcToBuy << " BTC for $" << usdAmount
                     << " (Fee: $" << fee << ")\n";
            }
        }
    }

    void selling(double btcAmount) override
    {
        if (btcAmount <= 0)
        {
            cout << "[Binance] Error: Cannot sell 0 or negative BTC amount.\n";
        }
        else if (btcAmount > bitcoinOwned)
        {
            cout << "[Binance] Error: You don't have enough BTC to sell.\n";
        }
        else
        {
            cout << "[Binance] Processing BTC sale...\n";
            double usdValue = btcAmount * bitcoinPrice;
            double fee = (usdValue * 2.5) / 100;
            usdBalance += (usdValue - fee);
            bitcoinOwned -= btcAmount;
            cout << "[Binance] Sale successful: Sold " << btcAmount << " BTC for $"
                 << (usdValue - fee) << " (Fee: $" << fee << ")\n";
        }
    }

    void checkBalance() override
    {
        cout << "[Coinbase] Current Balance: $" << usdBalance << ", BTC Owned: " << bitcoinOwned << " BTC\n";
    }

    void calcTradingFees(double usdAmount) override
    {
        cout << "[Coinbase] Estimated Trading Fee for $" << usdAmount << ": $" << (usdAmount * 2.5) / 100 << endl;
    }
};

class PortfolioManager
{
private:
    CryptoExchange *binanceExchange;
    CryptoExchange *coinbaseExchange;

public:
    PortfolioManager(CryptoExchange *binance, CryptoExchange *coinbase)
    {
        binanceExchange = binance;
        coinbaseExchange = coinbase;
    }

    void BinanceBuy(double usdAmount)
    {
        cout << "\n[Portfolio Manager] Request to Buy BTC on Binance for $" << usdAmount << "\n";
        binanceExchange->calcTradingFees(usdAmount);
        binanceExchange->buying(usdAmount);
        binanceExchange->checkBalance();
        cout << "--------------------------\n";
    }

    void BinanceSell(double btcAmount)
    {
        cout << "\n[Portfolio Manager] Request to Sell " << btcAmount << " BTC on Binance\n";
        double usdValue = btcAmount * 50000;
        binanceExchange->calcTradingFees(usdValue);
        binanceExchange->selling(btcAmount);
        binanceExchange->checkBalance();
        cout << "--------------------------\n";
    }

    void CoinbaseBuy(double usdAmount)
    {
        cout << "\n[Portfolio Manager] Request to Buy BTC on Coinbase for $" << usdAmount << "\n";
        coinbaseExchange->calcTradingFees(usdAmount);
        coinbaseExchange->buying(usdAmount);
        coinbaseExchange->checkBalance();
        cout << "--------------------------\n";
    }

    void CoinbaseSell(double btcAmount)
    {
        cout << "\n[Portfolio Manager] Request to Sell " << btcAmount << " BTC on Coinbase\n";
        double usdValue = btcAmount * 50000;
        coinbaseExchange->calcTradingFees(usdValue);
        coinbaseExchange->selling(btcAmount);
        coinbaseExchange->checkBalance();
        cout << "--------------------------\n";
    }

    void showAllBalances()
    {
        cout << "\n=== Portfolio Summary ===\n";
        binanceExchange->checkBalance();
        coinbaseExchange->checkBalance();
        cout << "=========================\n";
    }
};

int main()
{
    BinanceExchange binanceAccount;
    CoinbaseExchange coinbaseAccount;

    PortfolioManager portfolio(&binanceAccount, &coinbaseAccount);

    int choice;
    double amount;

    do
    {
        cout << "\n====== Crypto Portfolio Manager ======\n";
        cout << "1. Buy BTC on Binance\n";
        cout << "2. Sell BTC on Binance\n";
        cout << "3. Buy BTC on Coinbase\n";
        cout << "4. Sell BTC on Coinbase\n";
        cout << "5. Show All Balances\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter USD amount to buy BTC on Binance: ";
            cin >> amount;
            portfolio.BinanceBuy(amount);
            break;
        case 2:
            cout << "Enter BTC amount to sell on Binance: ";
            cin >> amount;
            portfolio.BinanceSell(amount);
            break;
        case 3:
            cout << "Enter USD amount to buy BTC on Coinbase: ";
            cin >> amount;
            portfolio.CoinbaseBuy(amount);
            break;
        case 4:
            cout << "Enter BTC amount to sell on Coinbase: ";
            cin >> amount;
            portfolio.CoinbaseSell(amount);
            break;
        case 5:
            portfolio.showAllBalances();
            break;
        case 0:
            cout << "Exiting Portfolio Manager. Goodbye!\n";
            break;
        default:
            cout << "Invalid option. Please choose between 0 and 5.\n";
        }

    } while (choice != 0);

    return 0;
}
