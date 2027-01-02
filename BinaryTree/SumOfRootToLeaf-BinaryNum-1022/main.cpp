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

int solve(Node* root,int currentValue){
    if(root==NULL) return 0;
    currentValue = currentValue*2+root->data;
    if(root->left==NULL && root->right==NULL) return currentValue;
    return solve(root->left,currentValue)+solve(root->right,currentValue);
}

int sumRootToLeaf(Node* root){
    solve(root,0);
}

int main(){
    int n;
    cout<<"Enter the size of BT: ";
    cin>>n;
    Node* root= NULL;
    cout<<"Enter the elements of BT: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(root==NULL){
            root = new Node(x);
        }
        else{
            queue<Node*> q;
            q.push(root);
            while(!q.empty()){
                Node* temp = q.front();
                q.pop();
                if(temp->left==NULL){
                    temp->left = new Node(x);
                    break;
                }
                else{
                    q.push(temp->left);
                }
                if(temp->right==NULL){
                    temp->right = new Node(x);
                    break;
                }
                else{
                    q.push(temp->right);
                }
            }
        }
    }
    cout<<"Sum of all root to leaf binary numbers is: "<<sumRootToLeaf(root)<<endl; 
    return 0;
}