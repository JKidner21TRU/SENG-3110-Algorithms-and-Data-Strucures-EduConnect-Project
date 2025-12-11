#ifndef TREEUSERMANAGEMENT_H
#define TREEUSERMANAGEMENT_H

#include <iostream>
#include <string>
using namespace std;

class TreeNode {

public:
    string data;
    TreeNode* left;
    TreeNode* right;

    // Constructor 1: only data
    TreeNode(string data);
    TreeNode(string data, TreeNode* left, TreeNode* right);
    TreeNode* InOrderSuccessor(TreeNode* node);
    TreeNode* deleteNode(TreeNode* root, string key);
    static void printTree(TreeNode* cur);
    static void preprintTree(TreeNode* cur);
    static void postprintTree(TreeNode* cur);

};
#endif // TREEUSERMANAGEMENT_H
