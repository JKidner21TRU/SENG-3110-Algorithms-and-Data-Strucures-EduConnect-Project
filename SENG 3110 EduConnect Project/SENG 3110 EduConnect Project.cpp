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
    int UserType;
    string Fname;
    string Subject;
    string password;
    string loginpassword;
    string studentpasswordkey = "student";
    string tutorpasswordkey = "tutor";
    TreeNode* Student1 = new TreeNode("John");
    TreeNode* Student2 = new TreeNode("James");
    TreeNode* Student3 = new TreeNode("Jimmy");
    Student1->left = Student2;
    Student1->right = Student3;

    TreeNode* Tutor1 = new TreeNode("Timmy");
    TreeNode* Tutor2 = new TreeNode("Tommy");
    TreeNode* Tutor3 = new TreeNode("Thane");
    Tutor1->left = Tutor3;
    Tutor1->right = Tutor2;
Register: // Label for re-registration
    int Register;
    cout << "Welcome to the EduConnect Tutor Scheduling System!" << endl;
    cout << "Please enter 1 to Register or 2 to Login or 3 to view all registered users " << endl;
    cin >> Register;
    //Register
    if (Register == 1) {

        cout << "Please enter 1 to register as a Student or 2 to register as a Tutor" << endl;
        cin >> UserType;
        if (UserType == 1) {
            cout << "Student Registration Selected " << endl;
            //Student Registration Process Here
            cout << "Please Enter Your First Name: " << endl;
            cin >> Fname;
            cout << "Please create a password: " << endl;
            cin >> password;
            cout << "Registration Successful! You can now login. " << endl;
            TreeNode* Student4 = new TreeNode(Fname);
			Student2->left = Student4;
            goto Register;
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
			TreeNode* Tutor4 = new TreeNode(Fname);
            Tutor3->left = Tutor4;
            goto Register;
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

                    cout << "Based on your subject " << s1.subject << ", here are the available tutors:" << endl;
                    int choice;
                    int Meeting;
                    int rating;

                    if (s1.subject == "Mathematics") {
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
                            if (rating >= 0 && rating <= 5) {
                                TutorFeedback(MathTutorRatings, choice, rating);
								ReverseMergeSort(MathTutorRatings, 0, Matharr_size - 1);
                                cout << "Here are the updated tutor ratings: " << endl;
								printArray(MathTutorRatings, Matharr_size);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }

                        }
                    }
                    else if (s1.subject == "Physics") {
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
                            if (rating >= 0 && rating <= 5) {
                                TutorFeedback(PhysTutorRatings, choice, rating);
								ReverseMergeSort(PhysTutorRatings, 0, Physarr_size - 1);
                                cout << "Here are the updated tutor ratings: " << endl; 
								printArray(PhysTutorRatings, Physarr_size);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }
                        }
                    
                    }
                    else if (s1.subject == "ComputerScience" || Subject == "Computer Science") {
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
                            if (rating >= 0 && rating <= 5) {
                                TutorFeedback(CSTutorRatings, choice, rating);
								ReverseMergeSort(CSTutorRatings, 0, CSarr_size - 1);
								cout << "Here are the updated tutor ratings: " << endl;
								printArray(CSTutorRatings, CSarr_size);
                            }
                            else {
                                cout << "Invalid choice " << endl;
                            }

                        }

                    }
                    else {
                        cout << "No tutors available for this subject at the moment. " << endl;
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
                T1.HighPush("Jimmy Mathematics");
                T1.MediumPush("Sally Physics");
                T1.LowPush("Bob ComputerScience");
			Answer://Label for re-answering requests 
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
                        cout << "Would you like to answer any other requests? (1 for Yes 2 for No) " << endl;
						int requestchoice;
						cin >> requestchoice;
                        if (requestchoice == 1) {
							goto Answer;
                        }

                    }
                }
                else if (queueaccess == 2) {
					
                    T1.MediumFront();
                    cout << "Would you like to pop the top request? (1 for Yes, 2 for No)" << endl;
                    int popchoice;
                    cin >> popchoice;
                    if (popchoice == 1) {
                        T1.MediumPop();
                        cout << "Would you like to answer any other requests? (1 for Yes 2 for No)" << endl;
                        int requestchoice;
                        cin >> requestchoice;
                        if (requestchoice == 1) {
                            goto Answer;
                        }
                    }
                }
                else if (queueaccess == 3) {
					
                    T1.LowFront();
                    cout << "Would you like to pop the top request? (1 for Yes, 2 for No)" << endl;
                    int popchoice;
                    cin >> popchoice;
                    if (popchoice == 1) {
                        T1.LowPop();
                        cout << "Would you like to answer any other requests? (1 for yes 2 for No)" << endl;
						int requestchoice;
						cin >> requestchoice;
                        if (requestchoice == 1) {
							goto Answer;
                        }
                    }
                }
            }
            else {
                cout << "Invalid Selection. Terminating Session" << endl;
            }
        }
    }
    else if (Register == 3) {
		cout << "Enter admin password: " << endl;
		string adminpassword;
		cin >> adminpassword;
        if (adminpassword == "admin123") {
            cout << "Would you like to view all registered Students or Tutors? (1 for Students, 2 for Tutors)" << endl;
            int viewchoice;
            cin >> viewchoice;
            if (viewchoice == 1) {
                cout << "Registered Students: " << endl;
                TreeNode::printTree(Student1);
                cout << endl;
            }
            else if (viewchoice == 2) {
                cout << "Registered Tutors: " << endl;
                TreeNode::printTree(Tutor1);
                cout << endl;
            }
            else {
                cout << "Invalid Selection. Terminating Session" << endl;
			}
		}
        else {
			cout << "Wrong Password. Terminating Session" << endl;
        }
    }
    else{
        cout << "Invalid Selection. Terminating Session" << endl;
	}

    return 0;
}









