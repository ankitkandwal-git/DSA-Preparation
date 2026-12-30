#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

vector<int>Bottom(Node* root){
    if(root == NULL){
        return {};
    }

    map<int,int>m;
    queue<pair<Node*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        auto x= q.front();
        Node* cur = x.first;
        int col = x.second;
        q.pop();
        m[col] = cur->data;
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
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;

    vector<int> values(n);
    cout<<"Enter the values of the nodes (enter -1 for NULL): "<<endl;
    for(int i=0;i<n;i++){
        cin>>values[i];
    }

    Node* root = NULL;
    if(n > 0 && values[0] != -1){
        root = new Node(values[0]);
    }

    queue<Node*> q;
    if(root != NULL){
        q.push(root);
    }

    int i = 1;
    while(!q.empty() && i<n){
        Node* cur = q.front();
        q.pop();

        if(i<n && values[i] != -1){
            cur->left = new Node(values[i]);
            q.push(cur->left);
        }
        i++;

        if(i<n && values[i] != -1){
            cur->right = new Node(values[i]);
            q.push(cur->right);
        }
        i++;
    }

    vector<int> result = Bottom(root);
    cout<<"Bottom view of the binary tree is: ";
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
}