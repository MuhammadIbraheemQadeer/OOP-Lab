#include <iostream>
using namespace std;

class Time{
	public:
		int hours;
		int minutes;
		
		Time(int hrs = 0, int mins = 0) : hours(hrs), minutes(mins) {
		    format();
		}
		
        Time operator+(const Time& other) const {
            return Time(hours + other.hours, minutes + other.minutes);
        }
		
        Time& operator++() {
            minutes++;
            format();
            return *this;
        }

        Time& operator--() {
            minutes--;
            format();
            return *this;
        }
        
        bool operator==(const Time& other) const {
		    return (hours == other.hours && minutes == other.minutes);
        }

        bool operator!=(const Time& other) const {
		    return !(*this == other);
        }

        bool operator<(const Time& other) const {
		    return (hours < other.hours && minutes < other.minutes);
        }

        bool operator>(const Time& other) const {
		    return (hours > other.hours && minutes > other.minutes);
        }

        bool operator<=(const Time& other) const {
            return (hours <= other.hours && minutes <= other.minutes);
        }

        bool operator>=(const Time& other) const {
		    return (hours >= other.hours && minutes >= other.minutes);
        }
        
        void format() {
        	if (minutes >= 60) {
                hours += minutes / 60;
                minutes %= 60;
            }
            while (minutes < 0) {
                hours -= 1;
                minutes += 60;
            }
            if (hours < 0) hours = 0;
		}
		
		void display() const {
			if (hours < 10 && minutes < 10)
			    cout << "Time: 0" << hours << ":0" << minutes;
			else if (hours >= 10 && minutes >= 10)
			    cout << "Time: " << hours << ":" << minutes;
			else if (hours < 10 && minutes >= 10)
			    cout << "Time: 0" << hours << ":" << minutes;
			else
			    cout << "Time: " << hours << ":0" << minutes;
        }
};

int main(){
	
    Time t1(2, 45);
    Time t2(1, 30);

    Time t3 = t1 + t2;
    cout << "Time t1 + t2 \n";
    t3.display();

    cout << "\nComparing t1 and t2:\n";
    if (t1 == t2) cout << "t1 == t2\n";
    else if (t1 > t2) cout << "t1 > t2\n";
    else cout << "t1 < t2\n";

    cout << "\nIncrementing t1: ";
    ++t1;
    t1.display();

    cout << "\nDecrementing t2: ";
    --t2;
    t2.display();
	
	return 0;
}
