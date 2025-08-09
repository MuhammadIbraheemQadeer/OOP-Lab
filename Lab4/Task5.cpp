#include <iostream>
#include <string>
using namespace std;

class Item{
	protected:
		string itemName;
		float price;
	
	public:	
		Item(string i, float p){
			itemName=i;
			price=p;
		}
};

class FoodItem : public Item{
	public:
		FoodItem(string i, float p) : Item(i, p) {
		}
		
		float calculateDiscount(){
			cout << "Food Item: '" << itemName << "'\nPrice: " << price << endl;
			return price - (price * 0.10);
		}
};

class NonFoodItem : public Item{
	public:
		NonFoodItem(string i, float p) : Item(i, p) {
		}
		
		float applyTax(){
			cout << "Non-Food Item: '" << itemName << "'\nPrice: " << price << endl;
			return price + (price * 0.15);
		}
};

int main(){
	
	FoodItem fi("Apple", 300);
	cout << "Total payment after discount: Rs. " << fi.calculateDiscount() << "\n\n";
	
	NonFoodItem nfi("Glass", 750);
	cout << "Total payment including tax: Rs. " << nfi.applyTax() << endl;
	
	return 0;
}
