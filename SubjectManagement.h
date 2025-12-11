#ifndef SUBJECTMANAGEMENT_H
#define SUBJECTMANAGEMENT_H

#include <iostream>
using namespace std;

struct SubjectNode {
    string subject;
    SubjectNode* next;
};

void addSubject(SubjectNode*& head, string newSubject);
void displaySubjects(SubjectNode* head);
void removeSubject(SubjectNode*& head, string target);
#endif // SUBJECTMANAGEMENT_H
