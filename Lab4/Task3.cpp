#include <iostream>
#include <string>
using namespace std;

class Sensor{
	private:
		string id;
		float value;
	public:
	    Sensor(string i){
	    	id=i;
	    	value=0;
		}
		
		void setValue(float v){
			value=v;
		}
		float getValue(){
			return value;
		}
		string getID(){
			return id;
		}
		
	protected:
	    bool isThresholdExceeded(float threshold){
	    	return value>threshold;
		}	
};
class TemperatureSensor : public Sensor{
	public:
		
		TemperatureSensor(string i) : Sensor(i){}
		
		void TriggerAlarm(float threshold){
			
			if (isThresholdExceeded(threshold)){
				cout<<"ALERT: "<<getID()<<" temperature exceeded!\n";
			} else {
				cout << getID() <<" temperature is normal.\n";
			}
			
		}
};

int main(){
	
	TemperatureSensor ts("AB12");
	ts.setValue(31.4);
	ts.TriggerAlarm(32.9);
	
	TemperatureSensor tt("CD34");
	tt.setValue(32.9);
	tt.TriggerAlarm(31.4);	
	
	return 0;
}
