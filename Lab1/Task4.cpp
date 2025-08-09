//Exercise 4: Creating Classes and Objects
//Create a Book class C/C++ Code with the following specifications:
//1. Attributes:
//? title (string)
//? author (string)
//? year (integer)
//? price (float)
//? isAvailable (boolean)
//2. Methods:
//? getInfo() - returns a string with book details
//? setPrice(newPrice) - updates the book price
//? toggleAvailability() - changes isAvailable to its opposite
//3. Create at least 3 Book objects with different attributes
//4. Call methods on these objects and print the results

#include <iostream>
#include <string>
using namespace std;

class Book {
    public:
        string title;
		string author;
        int year;
        float price;
        bool isAvailable;
        
    Book(string t, string a, int y, float p, bool available){
    	title=t;
    	author=a;
    	year=y;
    	price=p;
    	isAvailable=available;
	}    
        
    void getInfo(){
    	cout << "Title: " << title << endl;
    	cout << "Author: " << author << endl;
    	cout << "Year: " << year << endl;
    	cout << "Price: $" << price << endl;
    	if(isAvailable){
    		cout << "Available: Yes";
		} else {
			cout << "Available: No";
		}
    	cout << endl;
	}
	
	void setPrice(float newPrice){
		price=newPrice;   
	}
	
	void toggleAvailability(){
		isAvailable = !isAvailable;
	}
};

int main(){
	
    Book book1("The Alchemist", "Paulo Coelho", 1988, 15.99, true);
    Book book2("The Railway Children", "E.Nesbit", 1906, 6.99, false);
    Book book3("Clean Code", "Robert C. Martin", 2008, 34.95, true);

    cout << "Book 1 Info:\n";
	book1.getInfo();
	cout << endl;
    cout << "Book 2 Info:\n";
	book2.getInfo();
	cout << endl;
    cout << "Book 3 Info:\n"; 
	book3.getInfo();
	cout << endl;
	
	float newPrice;
	int choice;
	string avail;
	
	do{
	    cout<<"Want to update the info of any book: "<<endl;
	    cout<<"1: Book 1\n2: Book 2\n3: Book 3\n4: All Books Info\n0: Exit\n";
	    cout<<"Enter choice: ";
	    cin>>choice; cout << endl;
	    if(choice==1){
	    	cout<<"Enter new price: $";
		    cin>>newPrice;
            book1.setPrice(newPrice);
            cout<<"Want to update availability (y/n): ";
            cin>>avail;
            if(avail=="y"){
            book1.toggleAvailability();    
		    }
		    cout << "\nUpdated Book 1 Info:\n";
	        book1.getInfo();
	        cout << endl;
	    } else if(choice==2){
		    cout<<"Enter new price: $";
		    cin>>newPrice;
            book2.setPrice(newPrice);
            cout<<"Want to update availability (y/n): ";
            cin>>avail;
            if(avail=="y"){
            book2.toggleAvailability();    
		    }
		    cout << "\nUpdated Book 2 Info:\n";
	        book2.getInfo();
	        cout << endl;
	    } else if(choice==3){
			cout<<"Enter new price: $";
		    cin>>newPrice;
            book3.setPrice(newPrice);
            cout<<"Want to update availability (y/n): ";
            cin>>avail;
            if(avail=="y"){
            book3.toggleAvailability();    
		    }
		    cout << "\nUpdated Book 3 Info:\n";
	        book3.getInfo();
	        cout << endl;    
	    } else if(choice==4){
	    	book1.getInfo(); cout << endl;
	    	book2.getInfo(); cout << endl;
	    	book3.getInfo(); cout << endl;
		}
    } while (choice!=0);
	cout<<"Exiting...";

	return 0;
}
