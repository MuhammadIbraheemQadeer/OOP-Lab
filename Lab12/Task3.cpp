#include <iostream>
#include <stack>
#include <fstream>
using namespace std;

int main() {
    stack<char> braces;
    ifstream inFile("Push_Pop.txt");
    string line;
    bool balanced = true;

    if (inFile.is_open()) {
        while (getline(inFile, line)) {
            for (char ch : line) {
                if (ch == '(' || ch == '{' || ch == '[') {
                    braces.push(ch);
                } else if (ch == ')' || ch == '}' || ch == ']') {
                    if (braces.empty()) {
                        balanced = false;
                        break;
                    }

                    if ((ch == ')' && braces.top() == '(') ||
                        (ch == '}' && braces.top() == '{') ||
                        (ch == ']' && braces.top() == '[')) {
                        braces.pop();
                    } else {
                        balanced = false;
                        break;
                    }
                }
            }
        }

        inFile.close();
    } else {
        cout << "File not found!" << endl;
    }

    if (balanced && braces.empty()) {
        cout << "Brackets are balanced." << endl;
    } else {
        cout << "Brackets are NOT balanced." << endl;
    }

    return 0;
}
