#include <iostream>
#include <vector>

using namespace std;

class Polynomial
{
public:
    vector<int> coeffs;

    Polynomial(const vector<int> &c) : coeffs(c)
    {
        while (coeffs.size() > 0 && coeffs.back() == 0)
            coeffs.pop_back();
    }

    Polynomial() {}

    Polynomial operator+(const Polynomial &rhs) const
    {
        int n = (coeffs.size() > rhs.coeffs.size()) ? coeffs.size() : rhs.coeffs.size();
        vector<int> result(n, 0);
        for (int i = 0; i < n; i++)
        {
            int a = (i < (int)coeffs.size()) ? coeffs[i] : 0;
            int b = (i < (int)rhs.coeffs.size()) ? rhs.coeffs[i] : 0;
            result[i] = a + b;
        }
        while (result.size() > 0 && result.back() == 0)
            result.pop_back();
        return Polynomial(result);
    }

    Polynomial operator-(const Polynomial &rhs) const
    {
        int n = (coeffs.size() > rhs.coeffs.size()) ? coeffs.size() : rhs.coeffs.size();
        vector<int> result(n, 0);
        for (int i = 0; i < n; i++)
        {
            int a = (i < (int)coeffs.size()) ? coeffs[i] : 0;
            int b = (i < (int)rhs.coeffs.size()) ? rhs.coeffs[i] : 0;
            result[i] = a - b;
        }
        while (result.size() > 0 && result.back() == 0)
            result.pop_back();
        return Polynomial(result);
    }

    Polynomial operator*(const Polynomial &rhs) const
    {
        if (coeffs.empty() || rhs.coeffs.empty())
            return Polynomial();
        int n = (int)coeffs.size();
        int m = (int)rhs.coeffs.size();
        vector<int> result(n + m - 1, 0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                result[i + j] += coeffs[i] * rhs.coeffs[j];
            }
        }
        while (result.size() > 0 && result.back() == 0)
            result.pop_back();
        return Polynomial(result);
    }

    Polynomial operator/(const Polynomial &divisor) const
    {
        if (divisor.coeffs.size() == 0)
        {
            throw "Division by zero polynomial!";
        }
        vector<int> dividend = coeffs;
        int deg_divisor = (int)divisor.coeffs.size() - 1;
        int deg_dividend = (int)dividend.size() - 1;

        if (deg_dividend < deg_divisor)
            return Polynomial();

        vector<int> quotient(deg_dividend - deg_divisor + 1, 0);

        while (deg_dividend >= deg_divisor && dividend.size() > 0)
        {
            int lead_coeff_ratio = dividend.back() / divisor.coeffs.back();
            int deg_diff = deg_dividend - deg_divisor;
            quotient[deg_diff] = lead_coeff_ratio;

            for (int i = 0; i <= deg_divisor; i++)
            {
                dividend[i + deg_diff] -= lead_coeff_ratio * divisor.coeffs[i];
            }

            while (dividend.size() > 0 && dividend.back() == 0)
                dividend.pop_back();

            deg_dividend = (int)dividend.size() - 1;
        }

        while (quotient.size() > 0 && quotient.back() == 0)
            quotient.pop_back();

        return Polynomial(quotient);
    }

    void display() const
    {
        if (coeffs.size() == 0)
        {
            cout << "0";
            return;
        }
        for (int i = (int)coeffs.size() - 1; i >= 0; i--)
        {
            int c = coeffs[i];
            if (c == 0)
                continue;

            if (i != (int)coeffs.size() - 1 && c > 0)
                cout << "+";

            if (i == 0 || (c != 1 && c != -1))
                cout << c;
            else if (c == -1)
                cout << "-";

            if (i > 0)
            {
                cout << "x";
                if (i > 1)
                    cout << "^" << i;
            }
        }
    }
};

int main()
{
    Polynomial p1({1, 2, 3});
    Polynomial p2({3, 1});

    cout << "p1: ";
    p1.display();
    cout << "\n";

    cout << "p2: ";
    p2.display();
    cout << "\n";

    cout << "p1 + p2 = ";
    (p1 + p2).display();
    cout << "\n";

    cout << "p1 - p2 = ";
    (p1 - p2).display();
    cout << "\n";

    cout << "p1 * p2 = ";
    (p1 * p2).display();
    cout << "\n";

    cout << "p1 / p2 = ";
    (p1 / p2).display();
    cout << "\n";

    return 0;
}
