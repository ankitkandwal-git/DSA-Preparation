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
    vector<int> result = levelOrderTraversal(root);
    cout<<"Level order traversal: ";
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
}