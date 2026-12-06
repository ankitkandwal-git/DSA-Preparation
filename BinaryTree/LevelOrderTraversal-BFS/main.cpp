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

vector<int>levelOrderTraversal(Node* root){
    queue<Node*>q;
    if(root==NULL) return NULL;
    q.push(root);
    vector<int>ans;
}