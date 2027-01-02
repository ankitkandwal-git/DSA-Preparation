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

int solve(Node* root,int currentValue){
    if(root==NULL) return 0;
    currentValue = currentValue*2+root->data;
    if(root->left==NULL && root->right==NULL) return currentValue;
    return solve(root->left,currentValue)+solve(root->right,currentValue);
}

int sumRootToLeaf(Node* root){
    solve(root,0);
}