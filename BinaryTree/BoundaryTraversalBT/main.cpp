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

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>> n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
    queue<Node*> q;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1) continue;
        Node* newNode = new Node(x);
        if(root==NULL){
            root = newNode;
            q.push(root);
        }
        else{
            Node* parent = q.front();
            if(parent->left==NULL){
                parent->left = newNode;
                q.push(newNode);
            }
            else if(parent->right==NULL){
                parent->right = newNode;
                q.push(newNode);
                q.pop();
            }
        }
    }
    int rootData = root->data;
    vector<int>ans;
    ans.push_back(rootData);
    leftBoundary(root,ans);
    isLeaves(root,ans);
    rightBoundary(root,ans);
    for(int x: ans){
        cout<<x<<" ";
    }
    cout<<endl;
}