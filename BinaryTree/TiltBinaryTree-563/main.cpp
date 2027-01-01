// Given the root of a binary tree, return the sum of every tree node's tilt.

// The tilt of a tree node is the absolute difference between 
//the sum of all left subtree node values and all right subtree node values. If a node does not have a left child, 
//then the sum of the left subtree node values is treated as 0. 
//The rule is similar if the node does not have a right child. 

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

int tree(Node* root, int totalTilt){
    if(root==NULL) return 0;
    int leftTree = tree(root->left,totalTilt);
    int rightTree = tree(root->left,totalTilt);
    totalTilt+=abs(leftTree-rightTree);
    return root->data+leftTree+rightTree;
}

int findTilt(Node* root){
    int totalTilt=0;
    tree(root,totalTilt);
    return totalTilt;
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
    queue<Node*> q;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1){
            q.push(NULL);
            continue;
        }
        Node* newNode = new Node(x);
        if(root==NULL){
            root = newNode;
        }
        q.push(newNode);
    }
    cout<<"The tilt of the binary tree is: "<<findTilt(root)<<endl;
    return 0;
}