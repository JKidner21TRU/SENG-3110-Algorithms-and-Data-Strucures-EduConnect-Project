#ifndef TRIPLEQUEUE_H
#define TRIPLEQUEUE_H

#include <iostream>
#include <queue>
#include <string>
using namespace std;

class Scheduling {
private:
    int urgency;
public:
    queue <string> High_Requests;
    queue <string> Medium_Requests;
    queue <string> Low_Requests;
    string fname;
    string lname;
    string subject;
    string test;
    void Information();
    void HighPop();
    void MediumPop();
    void LowPop();
    void HighPush(string test);
    void MediumPush(string test);
    void LowPush(string test);
    void HighSize();
    void MediumSize();
    void LowSize();
    void HighFront();
    void MediumFront();
    void LowFront();
    void HighBack();
    void MediumBack();
    void LowBack();
};
#endif // TRIPLEQUEUE_H
