#include <iostream>
#include <string>
using namespace std;


int main() {

    string input = "Hello123";

    string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    string shuffledAlphabet = "QWERTYUIOPASDFGHJKLZXCVBNMqwertyuiopasdfghjklzxcvbnm9876543210";

    string encrypted = "";
    for (int i = 0; i < input.size(); i++) {
        char ch = input[i];
        for (int j = 0; j < alphabet.size(); j++) {
            if (ch == alphabet[j]) {
                encrypted += shuffledAlphabet[j];
                break;
            }
        }
    }

    cout << "Original Input:  " << input << endl;
    cout << "Encrypted Output:" << encrypted << endl;
    
    string decrypted = "";
    for (int i = 0; i < encrypted.size(); i++) {
        char ech = encrypted[i];
        for (int j = 0; j < shuffledAlphabet.size(); j++) {
            if (ech == shuffledAlphabet[j]) {
                decrypted += alphabet[j];
                break;
            }
        }
    }
    
    cout << "Encrypted Input:" << encrypted << endl;
    cout << "Decrypted Output:" << decrypted << endl;

    return 0;
}



#include <iostream>
#include <string>
using namespace std;

int main(){
    
	
	string str = "Ibraheem";
	cout<<"Enter the length: ";
	int n;
	cin >> n;
	char arr[n];
	
	for (int i=0; i<n; i++){
		int val = int(str[i]) + 13;
		arr[i] = char(val);
	}
	
	for (int k=0; k<n; k++){
		cout << arr[k];
	}
	
	cout << endl;
	
	for (int a=0; a<n; a++){
		int val = int(arr[a]) - 13;
		arr[a] = char(val);
	}
	
	for (int b=0; b<n; b++){
		cout << arr[b];
	}
	
	return 0;
}
