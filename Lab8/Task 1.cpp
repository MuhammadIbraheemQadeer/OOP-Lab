#include <iostream>
using namespace std;

class Point {
	private:
		int *x, *y;
		
	public:
		Point(int xv, int yv){
			x = new int(xv);
			y = new int (yv);
		}
		
		void setX(int a){
			*x = a;
		}
		
		void setY(int b){
			*y = b;
		}
		
		int getX(){
			return *x;
		}
		
		int getY(){
			return *y;
		}
		
		
};

int main(){
	
	Point P1(10, 20);
	cout << "P1("<< P1.getX() << ", " << P1.getY() << ")"<< endl;

	Point P2 = P1;	
	cout << "P2("<< P2.getX() << ", " << P2.getY() << ")"<< endl;
	
	return 0;
}
