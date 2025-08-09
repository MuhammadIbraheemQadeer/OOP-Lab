#include <iostream>
#include <string>
using namespace std;

class Light{
	string location;
	bool isOn;
	public:
		Light(string l) : location(l), isOn(false) {
		}
		
		void turnOn(){
			isOn = true;
		}
		
		void turnOff(){
			isOn = false;
		}
		
		string getStatus() const {
		    return location + "'s light is " + (isOn? "ON" : "OFF");
		}
};

class Thermostat{
	float temperature;
	public:
		Thermostat(float t) : temperature(t) {
		}
		
		void setTemperature(float temp){
			temperature = temp;
		}
		
		float getTemperature() const{
			return temperature;
		}
};

class SmartHome {
    Light livingRoomLight;
    Light bedroomLight;
    Light kitchenLight;
    Thermostat thermostat;

public:
    SmartHome() :
        livingRoomLight("Living Room"),
        bedroomLight("Bedroom"),
        kitchenLight("Kitchen"),
        thermostat(22.5) {}

    void turnLivingRoomLightOn() {
        livingRoomLight.turnOn();
    }

    void turnLivingRoomLightOff() {
        livingRoomLight.turnOff();
    }

    void turnBedroomLightOn() {
        bedroomLight.turnOn();
    }

    void turnBedroomLightOff() {
        bedroomLight.turnOff();
    }

    void turnKitchenLightOn() {
        kitchenLight.turnOn();
    }

    void turnKitchenLightOff() {
        kitchenLight.turnOff();
    }

    void setTemperature(float temp) {
        thermostat.setTemperature(temp);
    }

    void statusReport() const {
        cout << "-- Smart Home Status Report --" << endl;
        cout << livingRoomLight.getStatus() << endl;
        cout << kitchenLight.getStatus() << endl;        
        cout << bedroomLight.getStatus() << endl;
        cout << "Current Temperature: " << thermostat.getTemperature() << " Celsius" << endl;
    }
};

int main() {
    SmartHome home;
    
    home.turnBedroomLightOff();
    home.turnKitchenLightOn();
    home.turnLivingRoomLightOff();
    home.setTemperature(24.0);

    home.statusReport();

    return 0;
}
