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