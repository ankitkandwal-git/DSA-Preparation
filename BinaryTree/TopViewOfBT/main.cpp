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
    if(root==NULL) return 0;
}