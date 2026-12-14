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

int maxPathSum(Node* root,int &ans){
    if(root==NULL) return 0;
    int left = maxPathSum(root->left,ans);
    if(left<0) left=0;
    int right = maxPathSum(root->right,ans);
    if(right<0) right=0; 
    ans = max(ans,left+right);
    return root->data + max(left,right);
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
            if(!q.empty()){
                q.pop();
            }
            continue;
        }
        Node* newNode = new Node(x);
        if(root==NULL){
            root = newNode;
        }else{
            Node* parent = q.front();
            if(parent->left==NULL){
                parent->left = newNode;
            }else{
                parent->right = newNode;
                q.pop();
            }
        }
        q.push(newNode);
    }
    int ans = INT_MIN;
    maxPathSum(root,ans);
    cout<<"Maximum path sum: "<<ans<<endl;
    return 0;
}