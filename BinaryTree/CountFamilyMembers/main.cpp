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
    int leftCount=0;
    int rightCount=0;
    Node* left=root;
    Node* right=root;
    while(left!=NULL){
        leftCount++;
        left = left->left;
    }
    while(right!=NULL){
        rightCount++;
        right = right->right;
    }
    if(leftCount==rightCount) return (1<<leftCount)-1;
    return 1+countFamilyMember(root->left) + countFamilyMember(root->right);
}

int main(){
    int n;
    cout<<"Enter the size of nodes in BT: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the nodes in every level ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1) continue;
        if(root==NULL) root = new Node(x);
        else{
            queue<Node*>q;
            q.push(root);
            while(!q.empty()){
                Node* temp = q.front();
                q.pop();
                if(temp->left==NULL){
                    temp->left = new Node(x);
                    break;
                }
                else q.push(temp->left);
                if(temp->right==NULL){
                    temp->right = new Node(x);
                    break;
                }else{
                    q.push(temp->right);
                }
            }
        }
    }
    int count = countFamilyMember(root);
    cout<<"Total number of family members in the binary tree is: "<<count<<endl;
    return 0;
}