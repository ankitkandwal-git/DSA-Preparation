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

int maxPathSum(Node* root,int &ans){
    if(root==NULL) return 0;
    int left = maxPathSum(root->left,ans);
    if(left<0) left=0;
    int right = maxPathSum(root->right,ans);
    if(right<0) right=0; 
    ans = max(ans,left+right);
    return root->data + max(left,right);
}