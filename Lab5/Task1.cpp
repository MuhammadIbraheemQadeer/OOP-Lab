#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string str)
{
	int start = 0;
	int end = str.length() - 1;
	
	while(start<end)
	{
		if (str[start]!=str[end])
		{
			return false;
		}
		
		start++;
		end--;
	}
	
	return true;
}

bool isPalindrome(int num)
{
	string number = to_string(num);
	return isPalindrome(number);
}

int main()
{
	
	string str;
	str="WOW";
	
	int number=1011;
	
	if(isPalindrome(str))
	{
		cout << str << " is Palindrome.\n";
	} else {
		cout << str << " is not palindrome.\n";
	};
	
	if(isPalindrome(number))
	{
		cout << number << " is Palindrome.\n";
	} else {
		cout << number << " is not palindrome.\n";
	};
	
	return 0;
}
