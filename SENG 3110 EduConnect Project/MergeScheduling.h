#ifndef MERGESCHEDULING_H
#define MERGESCHEDULING_H

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void Merge(double arr[], int left, int mid, int right);
void ReverseMerge(double arr[], int left, int mid, int right);
void MergeSort(double arr[], int left, int right);
void ReverseMergeSort(double arr[], int left, int right);
void printArray(double arr[], int size);
void ScheduleMeeting(double arr[], int choice, int t);
void TutorFeedback(double arr[], int choice, double rating);

#endif // MERGESCHEDULING_H
