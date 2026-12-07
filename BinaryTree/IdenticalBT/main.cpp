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

bool identicalBT(Node* root1,Node* root2){
    if(root1->data!=root2->data) return false;
    if(!root1 && root2) return false;
    bool left = identicalBT(root1->left,root2->left);
    bool right = identicalBT(root2->right,root2->right);
    return left && right;
}

int main(){
    int n1,n2;
    cout<<"Enter the number of nodes in first tree: ";
    cin>>n1;
    cout<<"Enter the number of nodes in second tree: ";
    cin>>n2;
    Node* root1 = new Node(1);
    Node* root2 = new Node(1);
    bool result = identicalBT(root1, root2);
    if(result) cout<<"Trees are identical"<<endl;
    else cout<<"Trees are not identical"<<endl;
    return 0;
}