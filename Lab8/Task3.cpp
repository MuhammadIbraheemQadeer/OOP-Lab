#include <iostream>
#include <cstring>
using namespace std;

class Resume{
	char* name;
	char* skill;
	public:
		Resume(){
			name = nullptr;
			skill = nullptr;
		}
		
		Resume(char* n, char* s){
			name = new char[strlen(n) + 1];
			skill = new char[strlen(s) + 1];
			strcpy(name, n);
			strcpy(skill, s);
		}
		
		Resume(const Resume& original){
			name = new char[strlen(original.name) + 1];
			skill = new char[strlen(original.skill) + 1];
			strcpy(name, original.name);
			strcpy(skill, original.skill);
		}
		
		~Resume(){
			delete[] name;
			delete[] skill;
		}
		
		void Display(){
			cout << "Name: " << name << endl;
			cout << "Skill: " << skill <<  endl;
		}
		
		void Change(char* n, char* s){
			name = new char[strlen(n) + 1];
			skill = new char[strlen(s) + 1];
			strcpy(name, n);
			strcpy(skill, s);
		}
};

int main() {
    Resume R1("Muhammad Ibraheem", "C++ Programming");
    Resume R2 = R1;

    cout << "--- Original Resume Objects ---" << endl;
    cout << "R1:\n"; R1.Display();
    cout << "R2:\n"; R2.Display();

    R1.Change("Ibraheem", "C++");

    cout << "\n--- After Changing R1 ---" << endl;
    cout << "R1:\n"; R1.Display();
    cout << "R2:\n"; R2.Display();

    return 0;
}

