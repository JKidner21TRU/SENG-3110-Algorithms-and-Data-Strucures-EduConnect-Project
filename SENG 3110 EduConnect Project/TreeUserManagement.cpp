#include "TreeUserManagement.H"
#include <iostream>
#include <string>
using namespace std;



    // Constructor 1: only data
    TreeNode::TreeNode(string data) {
        this->data = data;
        left = nullptr;
        right = nullptr;
    }

    // Constructor 2: data + left + right children
    TreeNode::TreeNode(string data, TreeNode* left, TreeNode* right) {
        this->data = data;
        this->left = left;
        this->right = right;
    }
      TreeNode* TreeNode::InOrderSuccessor(TreeNode* node) {
        while (node && node->left != nullptr)
            node = node->left;
        return node;
    }
TreeNode* TreeNode::deleteNode(TreeNode* root, string key) {
    // if tree empty
    if (root == nullptr) {
        return root; 
    }

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } else { 
        // 0 or 1 children
        if (root->left == nullptr) {
            TreeNode* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == nullptr) {
            TreeNode* temp = root->left;
            delete root;
            return temp;
        }
         TreeNode* temp = InOrderSuccessor(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
    }
    return root;
};
    // Static-like function: inorder print
    void TreeNode::printTree(TreeNode* cur) {
        if (cur == nullptr) return;
        printTree(cur->left);
        cout << cur->data << " ";
        printTree(cur->right);
    }
    // Static-like function: pre-order print
    void TreeNode::preprintTree(TreeNode* cur) {
        if (cur == nullptr) return;
        cout << cur->data << " ";
        printTree(cur->left);
        printTree(cur->right);
    }
    // Static-like function: post-order print
    void TreeNode::postprintTree(TreeNode* cur) {
        if (cur == nullptr) return;
        printTree(cur->left);
        printTree(cur->right);
        cout << cur->data << " ";
    }

