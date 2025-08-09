#include <iostream>
#include <string>
using namespace std;

class Encryptable
{
public:
    virtual string encrypt(string plaintext) = 0;
    virtual string decrypt(string cipherText) = 0;
};

class ROT13 : public Encryptable
{
public:
    string encrypt(string plaintext) override
    {
        string result = "";
        for (int i = 0; i < (int)plaintext.length(); i++)
        {
            char c = plaintext[i];
            if (c >= 'a' && c <= 'z')
                c = ((c - 'a' + 13) % 26) + 'a';
            else if (c >= 'A' && c <= 'Z')
                c = ((c - 'A' + 13) % 26) + 'A';
            result += c;
        }
        return result;
    }

    string decrypt(string cipherText) override
    {
        string result = "";
        for (int i = 0; i < (int)cipherText.length(); i++)
        {
            char c = cipherText[i];
            if (c >= 'a' && c <= 'z')
                c = ((c - 'a' + 13) % 26) + 'a';
            else if (c >= 'A' && c <= 'Z')
                c = ((c - 'A' + 13) % 26) + 'A';
            result += c;
        }
        return result;
    }
};

class RandomCipher : public Encryptable
{
public:
    string encrypt(string plaintext) override
    {
        string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
        string shuffledAlphabet = "QWERTYUIOPASDFGHJKLZXCVBNMqwertyuiopasdfghjklzxcvbnm9876543210";

        string encrypted = "";
        for (int i = 0; i < plaintext.size(); i++)
        {
            char ch = plaintext[i];
            for (int j = 0; j < alphabet.size(); j++)
            {
                if (ch == alphabet[j])
                {
                    encrypted += shuffledAlphabet[j];
                    break;
                }
            }
        }

        return encrypted;
    }

    string decrypt(string cipherText) override
    {
        string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
        string shuffledAlphabet = "QWERTYUIOPASDFGHJKLZXCVBNMqwertyuiopasdfghjklzxcvbnm9876543210";
        string decrypted = "";
        for (int i = 0; i < cipherText.size(); i++)
        {
            char ech = cipherText[i];
            for (int j = 0; j < shuffledAlphabet.size(); j++)
            {
                if (ech == shuffledAlphabet[j])
                {
                    decrypted += alphabet[j];
                    break;
                }
            }
        }

        return decrypted;
    }
};

int main()
{

    Encryptable *E;
    
    cout << "----- ROT13 -----\n";
    E = new ROT13;
    string a = E->encrypt("abcdefg");
    cout << "Encrypted: " << a << endl;
    string b = E->decrypt(a);
    cout << "Decrypted: " << b << endl;
    delete E;
    
    cout << "\n-- Random Cipher --\n";
    E = new RandomCipher;
    string c = E->encrypt("ABCDEFG");
    cout << "Encrypted: " << c << endl;
    string d = E->decrypt(c);
    cout << "Decrypted: " << d << endl;
    delete E;

    return 0;
}
