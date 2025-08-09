#include <iostream>
#include <string>
using namespace std;

template <typename T>
void smartSort(T arr[], int n){
	for (int i = 0; i < n - 1; i++)
	    for (int j = 0; j < n - i - 1; j++)
		    if (arr[j] > arr[j + 1])
			    swap (arr[j], arr[j + 1]);				 
}

template <>
void smartSort<string>(string arr[], int n){
	for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                string temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template <typename T>
void display(T arr[], int n){
	for (int i = 0; i < n; i++)
	    cout << arr[i] << " ";
	cout << endl;
}

int main() {
	
    string words[6] = {"banana", "apple", "dog", "car", "apricot", "cart"};
    int n = 6;
    cout << "Unsorted: \n";
    display(words, n);
    smartSort(words, n);
    cout << "\nSorted: \n";
    display(words, n);

    return 0;
}

