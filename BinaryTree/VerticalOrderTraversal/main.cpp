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

vector<vector<int>>VOT(Node* root){
    queue<pair<Node*,pair<int,int>>>q;
    map<int,map<int,vector<int>>>m;
    q.push({root,{0,0}});
    while(!q.empty()){
        Node* cur = q.front().first;
        int row = q.front().second.first;
        int col = q.front().second.second;
        q.pop();
        m[col][row].push_back(cur->data);
        if(cur->left) q.push({cur->left,{row+1,col-1}});
        if(cur->right) q.push({cur->right,{row+1,col+1}});
    }
    vector<vector<int>>ans;
    for(auto i:m){
        vector<int>temp;
    }
}