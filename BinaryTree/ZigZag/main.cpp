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
    if(root==NULL) return root;
}