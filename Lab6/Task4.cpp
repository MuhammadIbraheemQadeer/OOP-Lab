#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class NotificationHandler{
	public:
		virtual void sendNotification(string userId, string message) = 0;
};

class EmailNotification : public NotificationHandler{
	public:
		void sendNotification(string userId, string message) override{
		    cout << "Sending email to " << userId << ": " << message << endl;
		}
};

class SMSNotification : public NotificationHandler{
	public:
		void sendNotification(string userId, string message) override{
		    cout << "Sending SMS to " << userId << ": " << message << endl;
		}
};

class AppNotification : public NotificationHandler{
	public:
		void sendNotification(string userId, string message) override{
		    cout << "Pushing App notification to " << userId << ": " << message << endl;
		}
};

class NotificationDispatcher {
    public:
        void dispatch(string userId, string message) {
            int randomNum = rand() % 3;
            NotificationHandler* handler = nullptr;

            if (randomNum == 0) {
                handler = new EmailNotification();
            } else if (randomNum == 1) {
                handler = new SMSNotification();
            } else {
                handler = new AppNotification();
            }

            handler->sendNotification(userId, message);

            delete handler;
        }
};

int main(){
	
	srand(time(0));
	
	NotificationDispatcher dispatcher;
	
    dispatcher.dispatch("user456", "Your payment is confirmed.");
	
	return 0;
}
