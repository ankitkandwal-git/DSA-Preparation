#include<bits/stdc++.h>
using namespace std;


class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

int height(Node* root,bool& result){
    if(root==NULL) return 0;
    int left = height(root->left,result);
    int right = height(root->right,result);
    int diff = abs(left-right);
    if(diff>1) result = false;
    return 1+max(left,right);
}

bool balanced_BT(Node* root){
    bool ans = true;
    height(root,ans);
    return ans;
}

