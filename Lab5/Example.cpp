#include <iostream>
using namespace std;
class Father
{

string name = "Ahmed";

public:

string getName()
{
return name;
}
};
class Mother
{

string name = "Fatima";

public:

string getName()
{
return name;
}
};


class Child : public Father, public Mother
{

string name = "Mubashshir";

public:

string getName()
{
return name;
}
string getFathersName()
{
return Father::getName();
//return getName(); //WRONG

}
string getMothersName()
{
return Mother::getName();
//return getName(); //WRONG

}
};
int main()
{
Child c;
cout << "Name = " << c.getName() << "\n";
cout << "Father's name = " << c.getFathersName() << "\n";
cout << "Mother's name = " << c.getMothersName() << "\n";
return 0;
}


//#include <iostream>
//using namespace std;
//class Father
//{
//public:
//Father()
//{
//
//cout << "Father's constructor\n";
//
//}
//};
//class Mother
//{
//public:
//Mother()
//{
//
//cout << "Mother's constructor\n";
//
//}
//};
//class Child : public Father, public Mother
//{
//public:
//Child()
//{
//
//cout << "Child's constructor\n";
//
//}



//};
//int main()
//{
//Child c;
//return 0;
//}


//#include <iostream>
//using namespace std;
//
//class Shape
//{
//    float x, y; //Origin
//
//public:
//    
//	Shape(float x, float y)
//    {
//        this->x = x;
//        this->y = y;
//    }
//
//    virtual void draw()
//    {
//    cout << "Drawing a shape\n";
//    }
//};
//
//class Square : public Shape
//{
//    float sideLength;
//
//public:
//
//    Square(float sideLength) : Shape(0, 0)
//    {  
//        this->sideLength = sideLength;
//    }
//
//    Square(float x, float y, float sideLength) : Shape(x, y)
//    {
//        this->sideLength = sideLength;
//    }
//
//    void draw()
//    {
//        cout << "Drawing a square\n";
//    }
//};
//
//class Circle : public Shape
//{
//    float radius;
//
//public:
//	
//    Circle(float x = 0, float y = 0, float radius = 0) : Shape(x, y)
//    {
//    this->radius = radius;
//    }
//
//    void draw()
//    {
//        cout << "Drawing a cirlce\n";
//    }
//};
//
//int main()
//{
//    Shape* a = new Shape(5, 5);
//    Shape* b = new Square(10);
//    Shape* c = new Circle();
//
//    a->draw(); //Drawing a shape
//    b->draw(); //Drawing a square
//    c->draw(); //Drawing a cirlce
//
//    delete a;
//    a = NULL;
//    delete b;
//    b = NULL;
//    delete c;
//    c = NULL;
//
//    return 0;
//}

