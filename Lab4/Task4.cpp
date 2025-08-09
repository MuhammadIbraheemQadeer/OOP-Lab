//Bonus:
//Why should maxLimit be read-only after construction? What OOP principle does this follow?
//Answer:
//It follows the principle of Encapsulation. maxLimit is read-only after cunstruction because
//of encapsulation and if we change it then it will violate the principle encapsulation.

#include <iostream>
#include <string>
using namespace std;

class TimedCounter{
	private:
		int counter;
		int maxLimit;
		int resetInterval;
		
	public:
	    TimedCounter(int m, int r){
	    	counter=0;
	    	if (m<1){
	    		maxLimit=10;
			} else {
				maxLimit=m;
			}
	    	resetInterval=r;
		}
		
		void Increment(){
			if (counter<maxLimit){
				counter+=1;
			} else {
				cout << "Counter stopped. Max limit reached." << endl;
			}
		}
		
        void ResetIfDue(int secondsElapsed) {
            if (secondsElapsed >= resetInterval) {
                counter = 0;
                cout << "Counter reset. " << secondsElapsed << " seconds passed.\n";
            } else {
                cout << "Too early to reset. Wait until " << resetInterval << " seconds.\n";
            }
        }

		
		int getCounter(){
			return counter;
		}
		
		int getMaxLimit(){
			return maxLimit;
		}
		
		void setCounter(int s){
			counter=s;
		}
};

int main(){
	
	TimedCounter t(-5, 10);
	t.setCounter(0);
	
	t.Increment();
	t.Increment();
	cout << "Counter: " << t.getCounter() << endl;
	
	cout << "Max limit: " << t.getMaxLimit() << endl;
	
	t.ResetIfDue(2);
	
	t.ResetIfDue(11);
	cout << "Counter: " << t.getCounter() << endl;
	
	return 0;
}
