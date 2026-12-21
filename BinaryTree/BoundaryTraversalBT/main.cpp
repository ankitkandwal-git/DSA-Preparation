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

bool isLeaf(Node* root){
    if(root->left!=NULL && root->right!=NULL) return true;
    return false;
}

bool leftBoundary(Node* root,vector<int>&ans){
    Node* cur = root->left;
    while(cur){
        if(!isLeaf(cur)) ans.push_back(cur->data);
        if(cur->left) cur = cur->left;
        else cur = cur->right;
    }
}

bool isLeaves(Node* root,vector<int>&ans){
    if(root==NULL) return;
    if(isLeaf(root)) ans.push_back(root->data);
    isLeaves(root->left,ans);
    isLeaves(root->right,ans);
}

bool rightBoundary(Node* root,vector<int>&ans){
    vector<int>temp;
    Node* cur = root->right;
    while(cur){
        if(isLeaf(cur)) temp.push_back(cur->data);
        if(cur->right) cur = cur->right;
        else cur = cur->left;
    }
    int len = temp.size();
    for(int i=len-1;i>=0;i--){
        ans.push_back(temp[i]);
    }
}

