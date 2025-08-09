#include <iostream>
#include <string>
using namespace std;

class Book{
	public:
		string title;
		string author;
		int year;
		
	Book(string t, string a, int y){
		title=t;
		author=a;
		year=y;
	}
	
	void display(){
		cout<<"Title: "<<title<<endl;
		cout<<"Author: "<<author<<endl;
		cout<<"Year: "<<year<<endl;
	}	
};

int main(){
	
	Book b1("ABC", "XYZ", 2000);
	b1.display();
	
	return 0;
}
