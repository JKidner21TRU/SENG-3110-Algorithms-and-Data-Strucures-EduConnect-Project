#include "TripleQueue.H"
#include <iostream>
#include <queue>
#include <string>
using namespace std;

  
        int urgency;
        queue <string> High_Requests;
        queue <string> Medium_Requests;
        queue <string> Low_Requests;
        string fname;
        string subject;
        string test;
        void Scheduling::Information() {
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
        void Scheduling::HighPop() {
            cout << "Top element popped: " << High_Requests.front() << endl;
            High_Requests.pop();
        }
        void Scheduling::MediumPop() {
            if (High_Requests.empty()) {

                cout << "Top element popped: " << Medium_Requests.front() << endl;
                Medium_Requests.pop();
            }
            else {
                cout << "Please answer higher priority requests" << endl;;
            }
        }
        void Scheduling::LowPop() {
            if (High_Requests.empty() && Medium_Requests.empty()) {
                cout << "Top element popped: " << Low_Requests.front() << endl;
                Low_Requests.pop();
            }
            else {
                cout << "Please answer higher priority requests" << endl;;
            }
        }
        //following functions push element onto each queue
        void Scheduling::HighPush(string test) {
            cout << "Pushed element: " << test << endl;
            High_Requests.push(test);
        }
        void Scheduling::MediumPush(string test) {
            cout << "Pushed element: " << test << endl;
            Medium_Requests.push(test);
        }
        void Scheduling::LowPush(string test) {
            cout << "Pushed element: " << test << endl;
            Low_Requests.push(test);
        }
        //following functions display size of queue
        void Scheduling::HighSize() {
            cout << "Queue size = " << High_Requests.size() << endl;
        }
        void Scheduling::MediumSize() {
            cout << "Queue size = " << Medium_Requests.size() << endl;
        }
        void Scheduling::LowSize() {
            cout << "Queue size = " << Low_Requests.size() << endl;
        }
        //following functions display front element of queue
        void Scheduling::HighFront() {
            cout << "Front element = " << High_Requests.front() << endl;
        }
        void Scheduling::MediumFront() {
            cout << "Front element = " << Medium_Requests.front() << endl;
        }
        void Scheduling::LowFront() {
            cout << "Front element = " << Low_Requests.front() << endl;
        }
        //following functions display back element of queue
        void Scheduling::HighBack() {
            cout << "Back element = " << High_Requests.back() << endl;
        }
        void Scheduling::MediumBack() {
            cout << "Back element = " << Medium_Requests.back() << endl;
        }
        void Scheduling::LowBack() {
            cout << "Back element = " << Low_Requests.back() << endl;
        }


