#include <iostream>
#include <string>
using namespace std;

class Book{
	public:
		string title;
		string author;
		int year;
		
	Book(){
		title="unknown";
		author="unknown";
		year=0;
	}
	
	void display(){
		cout<<"Title: "<<title<<endl;
		cout<<"Author: "<<author<<endl;
		cout<<"Year: "<<year<<endl;
	}	
};

int main(){
	
	Book b1;
	b1.display();
	
	return 0;
}
