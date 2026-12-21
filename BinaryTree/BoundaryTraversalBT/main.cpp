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

bool isLeaf(Node* root){
    return root != NULL && root->left == NULL && root->right == NULL;
}

void leftBoundary(Node* root, vector<int>& ans){
    Node* cur = root->left;
    while(cur){
        if(!isLeaf(cur)) ans.push_back(cur->data);
        if(cur->left) cur = cur->left;
        else cur = cur->right;
    }
}

void isLeaves(Node* root, vector<int>& ans){
    if(root == NULL) return;
    if(isLeaf(root)){
        ans.push_back(root->data);
        return;
    }
    isLeaves(root->left, ans);
    isLeaves(root->right, ans);
}

void rightBoundary(Node* root, vector<int>& ans){
    vector<int> temp;
    Node* cur = root->right;
    while(cur){
        if(!isLeaf(cur)) temp.push_back(cur->data);
        if(cur->right) cur = cur->right;
        else cur = cur->left;
    }
    for(int i = (int)temp.size() - 1; i >= 0; i--){
        ans.push_back(temp[i]);
    }
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
    queue<Node*> q;

    for(int i = 0; i < n; i++){
        int x;
        cin>>x;

        if(i == 0){
            if(x != -1){
                root = new Node(x);
                q.push(root);
            }
            continue;
        }

        if(q.empty()) break;

        Node* parent = q.front();
        if(parent->left == NULL){
            if(x != -1){
                parent->left = new Node(x);
                q.push(parent->left);
            }
        }
        else{
            if(x != -1){
                parent->right = new Node(x);
                q.push(parent->right);
            }
            q.pop();
        }
    }

    if(root == NULL){
        cout<<endl;
        return 0;
    }

    vector<int> ans;
    ans.push_back(root->data);

    if(!isLeaf(root)){
        leftBoundary(root, ans);
        isLeaves(root, ans);
        rightBoundary(root, ans);
    }

    for(int x: ans){
        cout<<x<<" ";
    }
    cout<<endl;
}