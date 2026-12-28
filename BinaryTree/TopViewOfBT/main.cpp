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

vector<int>TOP(Node* root){
    queue<pair<Node*,int>>q;
    map<int,int>m;
    q.push({root,0});
    while(!q.empty()){
        auto x = q.front();
        Node* cur = x.first;
        int col = x.second;
        q.pop();
        if(m.find(col)==m.end()) m[col] = cur->data;
        if(cur->left)q.push({cur->left,col-1});
        if(cur->right)q.push({cur->right,col+1});
    }
    vector<int>ans;
    for(auto i:m){
        ans.push_back(i.second);
    }
    return ans;
}
int main(){
    int nn;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>nn;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
    queue<Node*>q;
    for(int i=0;i<nn;i++){
        int x;
        cin>>x;
        if(x==-1){
            q.push(NULL);
            continue;
        }
        Node* newNode = new Node(x);
        if(root==NULL) root = newNode;
        q.push(newNode);
    }
    vector<int> result = TOP(root);
    cout<<"Top view of the binary tree is: ";
    for(int i : result){
        cout<<i<<" ";
    }
    cout<<endl;
}