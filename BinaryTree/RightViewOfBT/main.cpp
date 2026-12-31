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

vector<int>RightView(Node* root){
    queue<Node*>q;
    q.push(root);
    vector<int>ans;
    while(!q.empty()){
        int len = q.size();
        int temp;
        for(int i=0;i<len;i++){

        }
    }
}