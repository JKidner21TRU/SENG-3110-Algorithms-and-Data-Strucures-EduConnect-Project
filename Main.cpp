#include "SubjectManagement.H"
#include "MergeScheduling.H"
#include "TripleQueue.H"
#include "TreeUserManagement.H"

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <string>

using namespace std;

int main() {

    SubjectNode* tutorSubjects = nullptr;
    // --- INSERTION ---
    addSubject(tutorSubjects, "Mathematics");
    addSubject(tutorSubjects, "Physics");
    addSubject(tutorSubjects, "Computer Science");

    // --- TRAVERSAL ---
    displaySubjects(tutorSubjects);

    //Register or Login
    int Register;
    cout << "Welcome to the EduConnect Tutor Scheduling System!" << endl;
    cout << "Please enter 1 to Register or 2 to Login " << endl;
    cin >> Register;
    int UserType;
    string Fname;
    string Subject;
    string password;
    string loginpassword;
    string studentpasswordkey = "student";
    string tutorpasswordkey = "tutor";
    //Register
    if (Register == 1) {

        cout << "Please enter 1 to register as a Student or 2 to register as a Tutor " << endl;
        cin >> UserType;
        if (UserType == 1) {
            cout << "Student Registration Selected " << endl;
            //Student Registration Process Here
            cout << "Please Enter Your First Name: " << endl;
            cin >> Fname;
            cout << "Please create a password: " << endl;
            cin >> password;
            cout << "Registration Successful! You can now login. " << endl;
            goto Login;
        }
        else if (UserType == 2) {
            cout << "Tutor Registration Selected " << endl;
            //Tutor Registration Process Here
            cout << "Please Enter Your First Name: " << endl;
            cin >> Fname;
            cout << "Please enter the subject you will be tutoring: " << endl;
            cin >> Subject;
            cout << "Please create a password: " << endl;
            cin >> password;
            cout << "Registration Successful! You can now login. " << endl;
            goto Login;
        }
        else {
            cout << "Invalid Selection. Terminating Session" << endl;
        }
    }
    //Login
    else if (Register == 2) {
    Login: //Label for re-login
        cout << "Please enter 1 to login as a Student or 2 to login as a Tutor " << endl;
        cin >> UserType;
        if (UserType == 1) {
            cout << "Student Login Selected " << endl;
            //Student Login Process Here
            cout << "Please enter your password: " << endl;
            cin >> loginpassword;
            if (loginpassword == password || loginpassword == studentpasswordkey) {
                cout << "Login Successful! " << endl;
                cout << "Please enter 1 if you want to open a new request" << endl;
                int request;
                cin >> request;
                if (request == 1) {
                    Scheduling s1;
                    s1.Information();
                    //Declare arrays of tutor ratings for each subject
                    double MathTutorRatings[] = { 4.5, 4.7, 4.9, 4.2, 4.8 };
                    double PhysTutorRatings[] = { 4.3, 4.6, 4.1, 4.8, 4.9 };
                    double CSTutorRatings[] = { 4.9, 4.8, 4.7, 4.6, 4.5 };
                    int Matharr_size = sizeof(MathTutorRatings) / sizeof(MathTutorRatings[0]);
                    int Physarr_size = sizeof(PhysTutorRatings) / sizeof(PhysTutorRatings[0]);
                    int CSarr_size = sizeof(CSTutorRatings) / sizeof(CSTutorRatings[0]);

                    cout << "Based on your subject " << Subject << ", here are the available tutors:" << endl;
                    int choice;
                    int Meeting;
                    int rating;

                    if (Subject == "Mathematics") {
                        ReverseMergeSort(MathTutorRatings, 0, Matharr_size - 1);
                        cout << "Here are the available tutors sorted by rating (highest to lowest): " << endl;
                        printArray(MathTutorRatings, Matharr_size);


                        cout << "Please pick your tutor based on their place in the queue. (0-n) " << endl;
                        cin >> choice;
                        if (choice > Matharr_size) {
                            cout << "Invalid choice " << endl;
                        }
                        else {
                            cout << "Please pick a time for your meeting. (900-1700) " << endl;
                            cin >> Meeting;
                            ScheduleMeeting(MathTutorRatings, choice, Meeting);
                            cout << "How would you rate your experience with tutor " << choice << "?" << endl;
                            cin >> rating;
                            if (rating > 0 && rating <= 5) {
                                TutorFeedback(MathTutorRatings, choice, rating);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }

                        }
                    }
                    else if (Subject == "Physics") {
                        ReverseMergeSort(PhysTutorRatings, 0, Physarr_size - 1);
                        cout << "Here are the available tutors sorted by rating (highest to lowest): " << endl;
                        printArray(PhysTutorRatings, Physarr_size);

                        cout << "Please pick your tutor based on their place in the queue. (0-n) " << endl;
                        cin >> choice;
                        if (choice > Physarr_size) {
                            cout << "Invalid choice " << endl;
                        }
                        else {
                            cout << "Please pick a time for your meeting. (900-1700) " << endl;
                            cin >> Meeting;
                            ScheduleMeeting(PhysTutorRatings, choice, Meeting);
                            cout << "How would you rate your experience with tutor " << choice << "?" << endl;
                            cin >> rating;
                            if (rating > 0 && rating <= 5) {
                                TutorFeedback(PhysTutorRatings, choice, rating);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }

                        }
                    }
                    else if (Subject == "ComputerScience" || Subject == "Computer Science") {
                        ReverseMergeSort(CSTutorRatings, 0, CSarr_size - 1);
                        cout << "Here are the available tutors sorted by rating (highest to lowest): " << endl;
                        printArray(CSTutorRatings, CSarr_size);

                        cout << "Please pick your tutor based on their place in the queue. (0-n) " << endl;
                        cin >> choice;
                        if (choice > CSarr_size) {
                            cout << "Invalid choice " << endl;
                        }
                        else {
                            cout << "Please pick a time for your meeting. (900-1700) " << endl;
                            cin >> Meeting;
                            ScheduleMeeting(CSTutorRatings, choice, Meeting);
                            cout << "How would you rate your experience with tutor " << choice << "?" << endl;
                            cin >> rating;
                            if (rating > 0 && rating <= 5) {
                                TutorFeedback(CSTutorRatings, choice, rating);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }

                        }
                    }
                }
                else {
                    cout << "Incorrect Password. Please try again. " << endl;
                    goto Login;
                }

            }
        }
        else if (UserType == 2) {
            cout << "Tutor Login Selected " << endl;
            //Tutor Login Process Here
            cout << "Please enter your password: " << endl;
            cin >> loginpassword;
            if (loginpassword == password || loginpassword == tutorpasswordkey) {
                cout << "Login Successful! " << endl;
                //Proceed to Tutor Functions
                Scheduling T1;
                cout << "Which queue would you like to access? (1 for High, 2 for Medium, 3 for Low)" << endl;
                int queueaccess;
                cin >> queueaccess;
                if (queueaccess == 1) {
                    T1.HighFront();
                    cout << "Would you like to pop the top request? (1 for Yes, 2 for No)" << endl;
                    int popchoice;
                    cin >> popchoice;
                    if (popchoice == 1) {
                        T1.HighPop();
                    }
                }
                else if (queueaccess == 2) {
                    T1.MediumFront();
                    cout << "Would you like to pop the top request? (1 for Yes, 2 for No)" << endl;
                    int popchoice;
                    cin >> popchoice;
                    if (popchoice == 1) {
                        T1.MediumPop();
                    }
                }
                else if (queueaccess == 3) {
                    T1.LowFront();
                    cout << "Would you like to pop the top request? (1 for Yes, 2 for No)" << endl;
                    int popchoice;
                    cin >> popchoice;
                    if (popchoice == 1) {
                        T1.LowPop();
                    }
                }
            }
            else {
                cout << "Invalid Selection. Terminating Session" << endl;
            }
        }
    }
    else {
        cout << "Invalid Selection. Terminating Session" << endl;
    }

    return 0;
}









