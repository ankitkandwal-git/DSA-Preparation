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

int sumOfNumber(Node* root){
    if(root==NULL) return 0;
    int currentSum=0;
    int leftSum=0;
    int rightSum=0;
    currentSum = currentSum*10+root->data;
}