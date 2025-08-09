#include <iostream>
#include <string>
using namespace std;
const int MAX = 10;

class Product{
	string name;
	float price;
		
	public:
		Product(string n, float p) : name(n), price(p) {
		}
		
		string getName(){
			return name;
		}
		
		float getPrice(){
			return price;
		}
};

class CartItem{
	int quantity;
	Product* p;
	public:
		CartItem() : p(nullptr), quantity(0) {}
		CartItem(Product* pr, int q) : p(pr), quantity(q){
		}
		
		float getTotalPrice() const{
	        return p->getPrice() * quantity;
		}
		
			void display() const{
		    cout << p->getName() << "\t$" << p->getPrice() << "\t" << quantity << "\t   $" << getTotalPrice() << endl;  
		}
};

class Cart{
	CartItem C[MAX];
	int count;
	public:
		Cart(){
		    count = 0;
		}
		
		void addItem(Product* p, int qty){
			if (count < MAX) {
				C[count++] = CartItem(p, qty);
			} else {
				cout << "Cart is full.\n";
			}
		}
		
		void showCart() const{
			if (count == 0) {
				cout << "Cart is empty.\n";
			} else {
			    cout << "Items  " << " Price  " << " Qunatity  " << " Total   \n";
				cout << "------------------------------------\n";
				for (int i=0; i<count; i++){
				C[i].display();
			    }
				cout << "------------------------------------\n";	
			}
		}
		
		float calculateTotal() const{
			float total = 0;
			for (int i=0; i<count; i++){
				total += C[i].getTotalPrice();
			}
			return total;
		}

};

int main(){
	
	Product p1("Apple", 2.5);
	Product p2("Mango", 3.5);
	Product p3("Banana", 1.5);
	
	Cart cart;
	
	cart.addItem(&p1, 7);
	cart.addItem(&p2, 4);
	cart.addItem(&p3, 12);
	
	cart.showCart();
	cout << "Gross Total: $" << cart.calculateTotal();
	
	return 0;
}
