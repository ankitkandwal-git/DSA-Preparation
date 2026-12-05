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

void preOrder(Node* root){
    if(root==NULL) return ;
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;

    if(n <= 0){
        return 0;
    }

    cout<<"Enter "<<n<<" node values in level order (-1 for NULL): ";
    int val;
    cin>>val;
    if(val == -1){
        return 0;
    }

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    int count = 1;
    while(!q.empty() && count < n){
        Node* curr = q.front();
        q.pop();

        if(count < n){
            cin>>val;
            if(val != -1){
                curr->left = new Node(val);
                q.push(curr->left);
                count++;
            }
        }
        if(count < n){
            cin>>val;
            if(val != -1){
                curr->right = new Node(val);
                q.push(curr->right);
                count++;
            }
        }
    }

    cout<<"PreOrder Traversal: ";
    preOrder(root);
    cout<<endl;
    return 0;
}