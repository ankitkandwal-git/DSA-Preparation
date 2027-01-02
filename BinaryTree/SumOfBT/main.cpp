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

int sumBT(Node* root){
    int sum=0;
    if(root==NULL) return 0;
    if(root->left==NULL && root->right==NULL) sum+=root->data;
    int leftTree = sumBT(root->left);
    int rightTree = sumBT(root->right);
    return root->data + leftTree+rightTree;
}

int main(){
    int n;
    cout<<"Enter the size of BT: ";
    cin>>n;
}