// You are given the root of a binary tree that consists of exactly 3 nodes: the root, its left child, and its right child.

// Return true if the value of the root is equal to the sum of the values of its two children, or false otherwise. 

#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int x){
        data = x;
        left = NULL;
        right = NULL;
    }
};

int sumOfLeaves(Node* root,bool& isValid){
    if(root==NULL) return 0;
    if(root->left==NULL && root->right==NULL) return root->data;
    int leftTree = sumOfLeaves(root->left,isValid);
    int rightTree = sumOfLeaves(root->right,isValid);
    if(root->data != leftTree+rightTree);
    return root->data + leftTree+rightTree;
}

bool checkTree(Node* root){
    bool isValid  = true;
    sumOfLeaves(root,isValid);
    return isValid
}
