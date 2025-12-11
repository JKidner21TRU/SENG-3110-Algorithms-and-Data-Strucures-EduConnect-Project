#include "MergeScheduling.H"
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void Merge(double arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<double> L(n1);
    vector<double> R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}
void ReverseMerge(double arr[], int left, int mid, int right) {
    int x1 = mid - left + 1;
    int x2 = right - mid;

    vector<double> L2(x1);
    vector<double> R2(x2);

    for (int i = 0; i < x1; i++)
        L2[i] = arr[left + i];
    for (int j = 0; j < x2; j++)
        R2[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < x1 && j < x2) {
        if (L2[i] >= R2[j]) {
            arr[k] = L2[i];
            i++;
        }
        else {
            arr[k] = R2[j];
            j++;
        }
        k++;
    }

    while (i < x1) {
        arr[k] = L2[i];
        i++;
        k++;
    }

    while (j < x2) {
        arr[k] = R2[j];
        j++;
        k++;
    }
}

void MergeSort(double arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        MergeSort(arr, left, mid);
        MergeSort(arr, mid + 1, right);
        Merge(arr, left, mid, right);
    }
}
void ReverseMergeSort(double arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        ReverseMergeSort(arr, left, mid);
        ReverseMergeSort(arr, mid + 1, right);
        ReverseMerge(arr, left, mid, right);
    }
}

void printArray(double arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << ", ";
    cout << endl;
}
void ScheduleMeeting(double arr[], int choice, int t) {
    cout << "You have chosen a Tutor with a rating of " << arr[choice] << " out of 5 stars. " << endl;
    if (t > 900 && t < 1700) {
        cout << "Meeting scheduled at: " << t << endl;
    }
    else {
        cout << "Please pick a different time. " << endl;
        while (t < 900 || t > 1700) {
            for (int i = 0; i < 1000; i++) {
                cin >> t;
                if (t > 900 && t < 1700) {
                    cout << "Meeting scheduled at: " << t << endl;
                }
            }
        }
    }
}
void TutorFeedback(double arr[], int choice, double rating) {
    double NewRating = (arr[choice] + rating) / 2;
    arr[0] = NewRating;
    cout << "Tutor " << choice << "'s new rating is: " << NewRating << endl;
    cout << "Thank you for your feedback! " << endl;
}
