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
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1) continue;
        if(root==NULL){
            root = new Node(x);
        }else{
            queue<Node*>q;
            q.push(root);
            while(!q.empty()){
                Node* temp = q.front();
                q.pop();
                if(temp->left==NULL){
                    temp->left = new Node(x);
                    break;
                }else{
                    q.push(temp->left);
                }
                if(temp->right==NULL){
                    temp->right = new Node(x);
                    break;
                }else{
                    q.push(temp->right);
                }
            }
        }
    }
    int height = heightBT(root);
    cout<<"Height of the binary tree is: "<<height<<endl;
}