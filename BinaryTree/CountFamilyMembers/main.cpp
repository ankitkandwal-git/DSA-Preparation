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

int countFamilyMember(Node* root){
    if(root==NULL) return 0;
    int left = countFamilyMember(root->left);
    int right = countFamilyMember(root->right);
    return 1+(left+right);
}