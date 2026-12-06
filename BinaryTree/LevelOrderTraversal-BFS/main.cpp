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
    while(!q.empty()){
        int length = q.size();
        for(int i=0;i<length;i++){
            Node* temp = q.front();
            q.pop();
            if(temp->left!=NULL) q.push(temp->left);
            if(temp->right!=NULL) q.push(temp->right);
            ans.push_back(temp->data);
        }
    }
    return ans;
}