#include <iostream>
#include <string>
using namespace std;
const int MAX_PROJECTS = 10;

class Project{
	string title;
	public:
		Project(string t) : title(t) {}
		
		string getTitle() const {
		    return title;
		}
};

class Freelancer{
	Project* projects[MAX_PROJECTS];
	string name;
	int count = 0;
	public:
		Freelancer(string n) : name(n) {}
		
		void addProject(Project* p) {
			bool alreadyExist = false;
			
			for (int i=0; i<=count; i++) {
				if (projects[i]== p) {
					alreadyExist = true;
					break;
				}
			}
			
			if (alreadyExist){
				cout << "- Project '" << p->getTitle() << "' already assigned to " << name << endl;		
			} else {
			    if (count < MAX_PROJECTS) {
				    projects[count++] = p;
				    cout << "Project '" << p->getTitle() << "' is assigned to " << name << endl;
			    } else {
				    cout << "- Cannot add more projects.\n";
			    }		
			}

		}
		
		void listProjects() {
			cout << "\nList of the projects assigned to " << name << ":\n";
			for (int i=0; i<count; i++) {
				cout << "Project " << i+1 << ": " << projects[i]->getTitle() << endl;
			}
		}
};

int main(){

	Freelancer f1("Muhammad Ibraheem");
	
    Project p1("SmartHome");
    Project p2("HealthTracker");
    Project p3("EduPortal");
    Project p4("FintechApp");
	Project p5("ECommerceSite");
	Project p6("AIChatbot");
	Project p7("WeatherMonitor");
	Project p8("InventorySystem");
	Project p9("TravelPlanner");
	Project p10("TaskManager");
	Project p11("CryptoWallet");

	f1.addProject(&p1);
	f1.addProject(&p2);
	f1.addProject(&p3);
	f1.addProject(&p4);
	f1.addProject(&p5);
	f1.addProject(&p6);
	f1.addProject(&p7);
	f1.addProject(&p8);
	f1.addProject(&p9);
	f1.addProject(&p1);
	f1.addProject(&p10);
	f1.addProject(&p10);
	f1.addProject(&p11);

	f1.listProjects();
	
	return 0;
}
