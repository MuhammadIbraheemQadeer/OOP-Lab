//Exercise 5: Convert the following procedural-style code into an object-oriented
//approach using classes and objects in C++.
//Identify appropriate classes, attributes, and methods for the hotel room booking system, and
//refactor the code accordingly.

#include <iostream>
#include <string>
using namespace std;

class Hotel{
	public:
		int roomNumber;
		string guestName;
		bool isBooked;
	
	Hotel(int rN, string gN, bool iB){
		roomNumber=rN;
		guestName=gN;
		isBooked=iB;
	}	
		
	void printRoomInfo() {
        cout << "Room: " << roomNumber << endl;
        if(isBooked){
        	cout<<"Guest: "<<guestName<<endl;
		} else {
			cout<<"Guest: Available"<<endl;
		}
        if(isBooked){
        	cout << "Booked: Yes" << endl; 
		} else {
			cout<< "Booked: No" << endl;
		}
        cout << "------------------" << endl;
    }
    
    void bookRoom(string guest) {
        if (roomNumber == 101) {
           if(!isBooked){
           	guestName=guest;
			cout << "Room 101 is now booked for " << guestName << "." << endl;
          	isBooked=true;
		   } else {
           cout << "Room 101 is already booked.\n" << endl;		   	
		   }
        } else if (roomNumber == 102) {
        	if (!isBooked){
        	    guestName=guest;
                cout << "Room 102 is now booked for " << guestName << "." << endl;
                isBooked=true;
                cout<<endl;
            } else {
            	cout<<"Room 102 is already booked.\n" << endl;
			}
        }
    }
};

int main(){
	
	Hotel room1(101, "Ali", true);
	Hotel room2(102, "", false);
	
	room1.printRoomInfo();
	room2.printRoomInfo();
	
	room1.bookRoom("Sara");
	room2.bookRoom("Sara");
	
    room1.printRoomInfo();
	room2.printRoomInfo();
	
	room2.bookRoom("Ibraheem");
	
	return 0;
}
