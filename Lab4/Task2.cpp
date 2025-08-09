#include <iostream>
#include <string>
using namespace std;

class Parcel{
    private:
	    string parcelID;

    protected:
        float weight;
	
    public:
        Parcel(string pi, float w){
    	    parcelID=pi;
    	    weight=w;
	    }		
	
	    string GetParcelID(){
		     return parcelID;
	    }
};

class TimedParcel : public Parcel{
    protected:
	    float deliverySpeed;
	
    public:
	    TimedParcel(float ds, string pi, float w) : Parcel(pi, w){
    	    deliverySpeed=ds;
	    }
	
	    float GetEstimatedTime(float distance){
		    float time=distance/deliverySpeed;
		    return time;
	    }	
};

class InternationalParcel : public TimedParcel{
	public:
		float customsDelay;
	
	InternationalParcel(float cd, float ds, string pi, float w) : TimedParcel(ds, pi, w){
    	customsDelay=cd;
	}
	
	float GetTotalDeliveryTime(float distance){
		return GetEstimatedTime(distance) + customsDelay;
	}	
};
 
int main(){
	
	InternationalParcel t(4.5, 65.5, "ABX7R11", 5.7);
	string a = t.GetParcelID();
	cout << "Parcel ID: " << a << endl;
	
	float c = t.GetTotalDeliveryTime(103.7);
	cout << "Total Delivery Time: " << c << " hours." << endl;
	
	return 0;
}
