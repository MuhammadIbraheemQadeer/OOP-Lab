#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;

public:
    void setName(string n)
    {
        name = n;
    }

    void setAge(int a)
    {
        age = a;
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }
};

class Teacher : virtual public Person
{
public:
    void teach()
    {
        cout << "Teaching...\n";
    }
};

class Student : virtual public Person
{
public:
    void study()
    {
        cout << "Studying...\n";
    }
};

class TeachingAssistant : public Teacher, public Student
{
};

int main()
{
    TeachingAssistant t;

    t.setName("Ibraheem");
    t.setAge(20);

    cout << "\nName: " << t.getName() << endl;
    cout << "Age: " << t.getAge() << endl;

    t.study();
    t.teach();

    return 0;
}
