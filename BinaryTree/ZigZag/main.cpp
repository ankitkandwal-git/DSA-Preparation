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

vector<vector<int>>ZigZag(Node* root){
    vector<vector<int>>ans;
    if(root==NULL) return ans;
    queue<Node*>q;
    bool flag = true; 
    q.push(root);
    while(!q.empty()){
        int len = q.size();
        vector<int>temp(len);
        for(int i=0;i<len;i++){
            Node* cur = q.front();
            q.pop();
            if(cur->left) q.push(cur->left);
            if(cur->right)q.push(cur->right);
            int index;
            if(flag==true) index=i;
            else index = len-i-1;
            temp[index] = cur->data;
        }
        ans.push_back(temp);
        flag != flag;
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
            continue;
        }
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            Node* cur = q.front();
            q.pop();
            if(cur->left==NULL){
                cur->left = new Node(x);
                break;
            }
            else{
                q.push(cur->left);
            }
            if(cur->right==NULL){
                cur->right = new Node(x);
                break;
            }
            else{
                q.push(cur->right);
            }
        }
    }
    vector<vector<int>> result = ZigZag(root);
    cout<<"ZigZag traversal: "<<endl;
    for(const auto& level : result){
        for(int val : level){
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}