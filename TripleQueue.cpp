#include "TripleQueue.H"
#include <iostream>
#include <queue>
#include <string>
using namespace std;
namespace TripleQueue {
    class Scheduling {
    private:
        int urgency;
    public:
        queue <string> High_Requests;
        queue <string> Medium_Requests;
        queue <string> Low_Requests;
        string fname;
        string subject;
        string test;
        void Information() {
            cout << "Please enter your first name " << endl;
            cin >> fname;
            cout << "Please enter the subject you need help with " << endl;
            cin >> subject;
            cout << "Please enter the urgency level of your request (1 for low, 2 for medium, 3 for high" << endl;
            cin >> urgency;
            cout << "Request submitted!" << endl;
            fname.append(" ");
            fname.append(subject);

            if (urgency == 1) { //low
                Low_Requests.push(fname);
            }
            else if (urgency == 2) { //medium
                Medium_Requests.push(fname);
            }
            else if (urgency == 3) { //high
                High_Requests.push(fname);
            }
        }
        //following functions pop top element of each queue
        void HighPop() {
            cout << "Top element popped: " << High_Requests.front() << endl;
            High_Requests.pop();
        }
        void MediumPop() {
            if (High_Requests.empty()) {

                cout << "Top element popped: " << Medium_Requests.front() << endl;
                Medium_Requests.pop();
            }
            else {
                cout << "Please answer higher priority requests" << endl;;
            }
        }
        void LowPop() {
            if (High_Requests.empty() && Medium_Requests.empty()) {
                cout << "Top element popped: " << Low_Requests.front() << endl;
                Low_Requests.pop();
            }
            else {
                cout << "Please answer higher priority requests" << endl;;
            }
        }
        //following functions push element onto each queue
        void HighPush(string test) {
            cout << "Pushed element: " << test << endl;
            High_Requests.push(test);
        }
        void MediumPush(string test) {
            cout << "Pushed element: " << test << endl;
            Medium_Requests.push(test);
        }
        void LowPush(string test) {
            cout << "Pushed element: " << test << endl;
            Low_Requests.push(test);
        }
        //following functions display size of queue
        void HighSize() {
            cout << "Queue size = " << High_Requests.size() << endl;
        }
        void MediumSize() {
            cout << "Queue size = " << Medium_Requests.size() << endl;
        }
        void LowSize() {
            cout << "Queue size = " << Low_Requests.size() << endl;
        }
        //following functions display front element of queue
        void HighFront() {
            cout << "Front element = " << High_Requests.front() << endl;
        }
        void MediumFront() {
            cout << "Front element = " << Medium_Requests.front() << endl;
        }
        void LowFront() {
            cout << "Front element = " << Low_Requests.front() << endl;
        }
        //following functions display back element of queue
        void HighBack() {
            cout << "Back element = " << High_Requests.back() << endl;
        }
        void MediumBack() {
            cout << "Back element = " << Medium_Requests.back() << endl;
        }
        void LowBack() {
            cout << "Back element = " << Low_Requests.back() << endl;
        }

    };
}