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
    vector<int>ans;
    if(root==NULL) return ans;
    q.push(root);
    
}