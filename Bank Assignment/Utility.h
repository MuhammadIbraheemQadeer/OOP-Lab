#ifndef UTILITY_H
#define UTILITY_H

#include <string>
using namespace std;

string generateAccountNumber();
string generatePin(); // 4-digit string
unsigned long long generateCardNumber();
int generateCardPin();
string getCurrentDate(); // dd-mm-yyyy

#endif

