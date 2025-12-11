#include "SubjectManagement.H"   
#include <iostream>
using namespace std;

struct SubjectNode {
    string subject;
    SubjectNode* next;
};

void addSubject(SubjectNode*& head, string newSubject) {
    SubjectNode* newNode = new SubjectNode();
    newNode->subject = newSubject;
    newNode->next = head;
    head = newNode;
}

// Traversing 
void displaySubjects(SubjectNode* head) {
    cout << "Subjects: ";
    SubjectNode* temp = head;
    while (temp != nullptr) {
        cout << temp->subject << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Removing a subject 
void removeSubject(SubjectNode*& head, string target) {
    if (head == nullptr) return;

    if (head->subject == target) {
        SubjectNode* oldHead = head;
        head = head->next;
        delete oldHead;
        return;
    }

    SubjectNode* current = head;
    while (current->next != nullptr && current->next->subject != target)
        current = current->next;

    if (current->next != nullptr) {
        SubjectNode* toDelete = current->next;
        current->next = current->next->next;
        delete toDelete;
    }
}
