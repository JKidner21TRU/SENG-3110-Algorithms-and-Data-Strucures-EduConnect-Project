#include "TreeUserManagement.H"
#include <iostream>
#include <string>
using namespace std;

class TreeNode {
public:
    string data;
    TreeNode* left;
    TreeNode* right;

    // Constructor 1: only data
    TreeNode(string data) {
        this->data = data;
        left = nullptr;
        right = nullptr;
    }

    // Constructor 2: data + left + right children
    TreeNode(string data, TreeNode* left, TreeNode* right) {
        this->data = data;
        this->left = left;
        this->right = right;
    }
    TreeNode* InOrderSuccessor(TreeNode* node) {
        while (node && node->left != nullptr)
            node = node->left;
        return node;
    }
    TreeNode* deleteNode(TreeNode* root, string key) {
        // if tree empty
        if (root == nullptr) {
            return root;
        }

        if (key < root->data) {
            root->left = deleteNode(root->left, key);
        }
        else if (key > root->data) {
            root->right = deleteNode(root->right, key);
        }
        else {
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
    static void printTree(TreeNode* cur) {
        if (cur == nullptr) return;
        printTree(cur->left);
        cout << cur->data << " ";
        printTree(cur->right);
    }
    // Static-like function: pre-order print
    static void preprintTree(TreeNode* cur) {
        if (cur == nullptr) return;
        cout << cur->data << " ";
        printTree(cur->left);
        printTree(cur->right);
    }
    // Static-like function: post-order print
    static void postprintTree(TreeNode* cur) {
        if (cur == nullptr) return;
        printTree(cur->left);
        printTree(cur->right);
        cout << cur->data << " ";
    }
};
