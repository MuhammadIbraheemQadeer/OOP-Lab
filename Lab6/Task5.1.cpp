#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Encryptable
{
public:
    virtual string encrypt(string plainText) = 0;
    virtual void decrypt(string cipherText) = 0;
};

class ROT13 : public Encryptable
{
public:
    string encrypt(string plainText) override
    {

        int key = 13;
        string encryptText = "";

        for (int i = 0; i < plainText.length(); i++)
        {
            char ch = plainText[i];
            if (ch == ' ')
            {
                encryptText += ' ';
            }
            else if (ch >= 'A' && ch <= 'Z')
            {
                int temp = ch + key;
                if (temp > 'Z')
                    temp -= 26;
                encryptText += (char)temp;
            }
            else if (ch >= 'a' && ch <= 'z')
            {
                int temp = ch + key;
                if (temp > 'z')
                    temp -= 26;
                encryptText += (char)temp;
            }
            else
            {
                encryptText += ch;
            }
        }
        
        cout << "Original Text: " << plainText << endl;
        cout << "Encrypted Text: " << encryptText << endl;
        return encryptText;
    }

    void decrypt(string cipherText) override
    {
        int key = 13;
        string decryptText = "";

        for (int i = 0; i < cipherText.length(); i++)
        {
            char ch = cipherText[i];
            if (ch == ' ')
            {
                decryptText += ' ';
            }
            else if (ch >= 'A' && ch <= 'Z')
            {
                int temp = ch - key;
                if (temp < 'A')
                    temp += 26;
                decryptText += (char)temp;
            }
            else if (ch >= 'a' && ch <= 'z')
            {
                int temp = ch - key;
                if (temp < 'a')
                    temp += 26;
                decryptText += (char)temp;
            }
            else
            {
                decryptText += ch; // keep other characters as-is (optional)
            }
        }

        cout << "Decrypted Text: " << decryptText << endl;
    }
};

class RandomCipher : public Encryptable
{
private:
    char original[26];
    char shuffled[26];

    void generateRandomMapping()
    {
        for (int i = 0; i < 26; i++)
        {
            original[i] = 'A' + i;
            shuffled[i] = original[i];
        }

        for (int i = 25; i > 0; i--)
        {
            int j = rand() % (i + 1);
            char temp = shuffled[i];
            shuffled[i] = shuffled[j];
            shuffled[j] = temp;
        }
    }

public:
    string encrypt(string plainText) override
    {
        generateRandomMapping();

        string encrypText = "";
        for (char ch : plainText)
        {
            if (ch >= 'A' && ch <= 'Z')
            {
                encrypText += shuffled[ch - 'A'];
            }
            else if (ch >= 'a' && ch <= 'z')
            {
                encrypText += tolower(shuffled[ch - 'a']);
            }
            else
            {
                encrypText += ch;
            }
        }
        
        cout << "Original Text: " << plainText << endl;
        cout << "Encrypted Text: " << encrypText << endl;
        return encrypText;
    }

    void decrypt(string cipherText) override
    {
        string decryptText = "";

        for (char ch : cipherText)
        {
            if (ch >= 'A' && ch <= 'Z')
            {
                for (int i = 0; i < 26; i++)
                {
                    if (shuffled[i] == ch)
                    {
                        decryptText += original[i];
                        break;
                    }
                }
            }
            else if (ch >= 'a' && ch <= 'z')
            {
                for (int i = 0; i < 26; i++)
                {
                    if (tolower(shuffled[i]) == ch)
                    {
                        decryptText += tolower(original[i]);
                        break;
                    }
                }
            }
            else
            {
                decryptText += ch;
            }
        }
        cout << "Decrypted Text: " << decryptText << endl;
    }
};

int main()
{   
    srand(time(0));
    
	Encryptable *E;
	
	cout << "--------- ROT13 ---------\n";
	E = new ROT13;
	string a = E->encrypt("Muhammad");
	E->decrypt(a);
	delete E;
	
	cout << "\n------ RandomCipher ------\n";
	E = new RandomCipher;
	string b = E->encrypt("Ibraheem");
	E->decrypt(b);
	delete E;
	
    return 0;
}
