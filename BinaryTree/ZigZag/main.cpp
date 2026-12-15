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