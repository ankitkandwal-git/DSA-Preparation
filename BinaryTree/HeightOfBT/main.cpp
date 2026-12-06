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

int heightBT(Node* root){
    if(root==NULL) return NULL;
    int left_height = heightBT(root->left);
    int right_height = heightBT(root->right);
    return 1+max(left_height,right_height);
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    
}